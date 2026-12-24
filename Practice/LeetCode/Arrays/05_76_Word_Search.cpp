#include <iostream>
using namespace std;
int main(){
    int board[] = {"M","A","N"};

    string target;
    cin>>target;

    for(int i=0 ; i<3; i++){
        
    }
    if(target == )
}









//Component
<!DOCTYPE html>

<html lang="en">
<head>
<meta charset="utf-8"/>
<meta content="width=device-width,initial-scale=1.0" name="viewport"/>
<script src="https://cdn.tailwindcss.com?plugins=forms,container-queries"></script>
<style>
    * { margin: 0; padding: 0; box-sizing: border-box; }
    html, body {
      width: 100%;
      height: 100%;
      overflow: hidden;
      background: #000;
    }
  </style>
</head>
<body>
<!-- STITCH_THREEJS_START:ANIMATION_2 class="fixed inset-0 w-full h-full bg-transparent" -->
<div class="fixed inset-0 w-full h-full bg-transparent" style="display:block;">
<script src="https://ajax.googleapis.com/ajax/libs/threejs/r125/three.min.js"></script>
<div id="threejs-container-ANIMATION_2" style="width:100%;height:100%"></div>
<script>
(function() {
  const container = document.getElementById('threejs-container-ANIMATION_2');
  const devicePixelRatio = window.devicePixelRatio || 1;
  // Interactive 3D Developer Core Scene for mobile portfolio
const width = container.clientWidth || window.innerWidth || 390;
const height = container.clientHeight || 320;

const scene = new THREE.Scene();
const camera = new THREE.PerspectiveCamera(50, width / height, 0.1, 1000);
camera.position.z = 4.8;

const renderer = new THREE.WebGLRenderer({ alpha: true, antialias: true });
renderer.setSize(width, height);
renderer.setPixelRatio(Math.min(window.devicePixelRatio || 1, 2));
container.appendChild(renderer.domElement);

// Lighting
const ambientLight = new THREE.AmbientLight(0xffffff, 0.9);
scene.add(ambientLight);

const pointLight1 = new THREE.PointLight(0x06b6d4, 3, 50);
pointLight1.position.set(5, 5, 5);
scene.add(pointLight1);

const pointLight2 = new THREE.PointLight(0x8b5cf6, 3, 50);
pointLight2.position.set(-5, -4, 4);
scene.add(pointLight2);

// Central Futuristic Tech Core Group
const group = new THREE.Group();
scene.add(group);

// 1. Inner glowing icosahedron core
const coreGeo = new THREE.IcosahedronGeometry(1.05, 1);
const coreMat = new THREE.MeshPhongMaterial({
  color: 0x06b6d4,
  emissive: 0x083344,
  specular: 0x38bdf8,
  shininess: 90,
  wireframe: false,
  flatShading: true
});
const coreMesh = new THREE.Mesh(coreGeo, coreMat);
group.add(coreMesh);

// 2. Outer wireframe matrix cage
const cageGeo = new THREE.IcosahedronGeometry(1.42, 2);
const cageMat = new THREE.MeshBasicMaterial({
  color: 0x8b5cf6,
  wireframe: true,
  transparent: true,
  opacity: 0.55
});
const cageMesh = new THREE.Mesh(cageGeo, cageMat);
group.add(cageMesh);

// 3. Orbital Data Rings
const ringGeo1 = new THREE.TorusGeometry(1.85, 0.025, 16, 100);
const ringMat1 = new THREE.MeshStandardMaterial({
  color: 0x38bdf8,
  roughness: 0.2,
  metalness: 0.8
});
const ring1 = new THREE.Mesh(ringGeo1, ringMat1);
ring1.rotation.x = Math.PI / 3;
group.add(ring1);

const ringGeo2 = new THREE.TorusGeometry(2.1, 0.015, 16, 100);
const ringMat2 = new THREE.MeshStandardMaterial({
  color: 0xa855f7,
  roughness: 0.3,
  metalness: 0.7
});
const ring2 = new THREE.Mesh(ringGeo2, ringMat2);
ring2.rotation.y = Math.PI / 4;
ring2.rotation.x = -Math.PI / 6;
group.add(ring2);

// 4. Floating tech particle satellites
const particleCount = 45;
const pGeo = new THREE.BufferGeometry();
const pPos = new Float32Array(particleCount * 3);
for(let i = 0; i < particleCount; i++) {
  const theta = Math.random() * Math.PI * 2;
  const phi = Math.acos((Math.random() * 2) - 1);
  const r = 2.2 + Math.random() * 0.9;
  pPos[i*3] = r * Math.sin(phi) * Math.cos(theta);
  pPos[i*3+1] = r * Math.sin(phi) * Math.sin(theta);
  pPos[i*3+2] = r * Math.cos(phi);
}
pGeo.setAttribute('position', new THREE.BufferAttribute(pPos, 3));
const pMat = new THREE.PointsMaterial({
  color: 0x67e8f9,
  size: 0.065,
  transparent: true,
  opacity: 0.85
});
const particles = new THREE.Points(pGeo, pMat);
group.add(particles);

// Touch / pointer interaction
let mouseX = 0;
let mouseY = 0;
let targetX = 0;
let targetY = 0;

const onPointerMove = (e) => {
  const clientX = e.touches ? e.touches[0].clientX : e.clientX;
  const clientY = e.touches ? e.touches[0].clientY : e.clientY;
  const rect = container.getBoundingClientRect();
  const x = clientX - rect.left;
  const y = clientY - rect.top;
  mouseX = (x / rect.width) * 2 - 1;
  mouseY = -(y / rect.height) * 2 + 1;
};

container.addEventListener('mousemove', onPointerMove, { passive: true });
container.addEventListener('touchmove', onPointerMove, { passive: true });

// Animation Loop
let animId;
let clock = new THREE.Clock();

function animate() {
  animId = requestAnimationFrame(animate);
  const elapsedTime = clock.getElapsedTime();

  // Smooth rotation with touch/mouse tilt
  targetX += (mouseX * 0.8 - targetX) * 0.05;
  targetY += (mouseY * 0.8 - targetY) * 0.05;

  group.rotation.y = elapsedTime * 0.35 + targetX;
  group.rotation.x = Math.sin(elapsedTime * 0.25) * 0.2 + targetY;

  coreMesh.rotation.y = -elapsedTime * 0.5;
  coreMesh.rotation.z = elapsedTime * 0.25;

  cageMesh.rotation.x = elapsedTime * 0.2;
  cageMesh.rotation.y = -elapsedTime * 0.3;

  ring1.rotation.z = elapsedTime * 0.4;
  ring2.rotation.z = -elapsedTime * 0.3;
  particles.rotation.y = elapsedTime * 0.15;

  renderer.render(scene, camera);
}
animate();

// Resize Handler
const handleResize = () => {
  const w = container.clientWidth || window.innerWidth || 390;
  const h = container.clientHeight || 320;
  camera.aspect = w / h;
  camera.updateProjectionMatrix();
  renderer.setSize(w, h);
};
window.addEventListener('resize', handleResize);

// Cleanup
container._cleanup = () => {
  cancelAnimationFrame(animId);
  window.removeEventListener('resize', handleResize);
  container.removeEventListener('mousemove', onPointerMove);
  container.removeEventListener('touchmove', onPointerMove);
  renderer.dispose();
};

})();
</script>
</div>
<!-- STITCH_THREEJS_END:ANIMATION_2 -->
</body>
</html>
