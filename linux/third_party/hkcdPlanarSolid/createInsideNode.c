// hkcdPlanarSolid::createInsideNode(hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::NodeIdDiscriminant>)  Linux 0x1155250

/* hkcdPlanarSolid::createInsideNode(hkHandle<unsigned int, 4294967295u,
   hkcdPlanarSolid::NodeIdDiscriminant>) */

void __thiscall hkcdPlanarSolid::createInsideNode(hkcdPlanarSolid *this,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  
  lVar1 = *(long *)(this + 0x18);
  if (*(int *)(lVar1 + 0x30) == -1) {
    iVar2 = FUN_0114bd00(lVar1);
    lVar3 = (long)iVar2 * 0x28;
  }
  else {
    lVar3 = (long)*(int *)(lVar1 + 0x30) * 0x28;
    lVar5 = *(long *)(lVar1 + 0x10) + lVar3;
    *(undefined4 *)(lVar1 + 0x30) = *(undefined4 *)(lVar5 + 0xc);
    *(undefined4 *)(lVar5 + 0xc) = 0xffffffff;
  }
  puVar4 = (undefined4 *)(lVar3 + *(long *)(*(long *)(this + 0x18) + 0x10));
  puVar4[1] = 0xffffffff;
  puVar4[2] = 0xffffffff;
  *(undefined2 *)(puVar4 + 9) = 1;
  puVar4[4] = 0xfffffff;
  *puVar4 = param_2;
  puVar4[8] = 0;
  puVar4[5] = 0xffffffff;
  *(undefined8 *)(puVar4 + 6) = 0xffffff00000000;
  return;
}

