// hkpInertiaTensorComputer::setAndScaleToMass(hkMassProperties const&, hkSimdFloat32 const&, hkpRigidBodyCinfo&)  Windows 0x736d90

void FUN_00736d90(int param_1,float param_2,int param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 4);
  *(float *)(param_3 + 0x90) = param_2;
  *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_3 + 0x84) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_3 + 0x88) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_3 + 0x8c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_3 + 0x5c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_3 + 100) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_3 + 0x6c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_3 + 0x70) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_3 + 0x74) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_3 + 0x78) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_3 + 0x7c) = *(undefined4 *)(param_1 + 0x4c);
  FUN_0064eaf0(param_2 / fVar1);
  return;
}

