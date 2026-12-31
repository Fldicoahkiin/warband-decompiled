// rglMesh::set_material(rglMaterial*)  Linux 0xddcc50

/* rglMesh::set_material(rglMaterial*) */

void __thiscall rglMesh::set_material(rglMesh *this,rglMaterial *param_1)

{
  rglMaterial *prVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  prVar1 = *(rglMaterial **)(this + 0x150);
  if (prVar1 == param_1) {
    return;
  }
  if (prVar1 == (rglMaterial *)0x0) {
    *(rglMaterial **)(this + 0x150) = param_1;
    this[0x3c9] = (rglMesh)0x0;
    if (param_1 == (rglMaterial *)0x0) {
      return;
    }
    goto LAB_00ddccd0;
  }
  *(int *)(prVar1 + 0x1a0) = *(int *)(prVar1 + 0x1a0) + -1;
  if (param_1 == (rglMaterial *)0x0) {
    *(undefined8 *)(this + 0x150) = 0;
    this[0x3c9] = (rglMesh)0x0;
    return;
  }
  uVar3 = *(uint *)(*(long *)(prVar1 + 0x168) + 0xac);
  if ((uVar3 & 0x20000000) == 0) {
    uVar4 = 0;
    uVar2 = *(uint *)(*(long *)(param_1 + 0x168) + 0xac);
    if ((uVar2 & 0x20000000) == 0) goto LAB_00ddcd28;
LAB_00ddcca3:
    if ((int)uVar2 < 0) {
      if (uVar4 == 3 - ((uVar2 & 0x40000000) == 0)) goto LAB_00ddcd28;
      uVar3 = 3 - ((uVar2 & 0x40000000) == 0);
    }
    else {
      uVar3 = uVar2 >> 0x1e & 1;
      if (uVar4 == uVar3) {
LAB_00ddcd28:
        *(rglMaterial **)(this + 0x150) = param_1;
        this[0x3c9] = (rglMesh)0x0;
        *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
        return;
      }
    }
  }
  else if ((int)uVar3 < 0) {
    uVar4 = 3 - ((uVar3 & 0x40000000) == 0);
    uVar2 = *(uint *)(*(long *)(param_1 + 0x168) + 0xac);
    if ((uVar2 & 0x20000000) != 0) goto LAB_00ddcca3;
    uVar3 = 0;
  }
  else {
    uVar4 = (uint)((uVar3 & 0x40000000) != 0);
    uVar2 = *(uint *)(*(long *)(param_1 + 0x168) + 0xac);
    if ((uVar2 & 0x20000000) != 0) goto LAB_00ddcca3;
    if ((uVar3 & 0x40000000) == 0) goto LAB_00ddcd28;
    uVar3 = 0;
  }
  *(uint *)(this + 700) = uVar3;
  this[0x2cc] = (rglMesh)0x1;
  *(rglMaterial **)(this + 0x150) = param_1;
  this[0x3c9] = (rglMesh)0x0;
LAB_00ddccd0:
  *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
  return;
}

