// hkgpCgoInternal::removeEdgeInfoFromInvalidQueue(hkgpCgoInternal::EdgeInfo*)  Linux 0x13fa140

/* hkgpCgoInternal::removeEdgeInfoFromInvalidQueue(hkgpCgoInternal::EdgeInfo*) */

void __thiscall
hkgpCgoInternal::removeEdgeInfoFromInvalidQueue(hkgpCgoInternal *this,EdgeInfo *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2c) != -1) {
    *(int *)(*(long *)(*(long *)(this + 0x150) + -8 + (long)*(int *)(this + 0x158) * 8) + 0x2c) =
         *(int *)(param_1 + 0x2c);
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(this + 0x158) + -1;
    *(int *)(this + 0x158) = iVar2;
    if (iVar1 != iVar2) {
      *(undefined8 *)(*(long *)(this + 0x150) + (long)iVar1 * 8) =
           *(undefined8 *)(*(long *)(this + 0x150) + (long)iVar2 * 8);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  }
  return;
}

