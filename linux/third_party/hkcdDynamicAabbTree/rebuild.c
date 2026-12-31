// hkcdDynamicAabbTree::rebuild()  Linux 0x1176a60

/* hkcdDynamicAabbTree::rebuild() */

bool __thiscall hkcdDynamicAabbTree::rebuild(hkcdDynamicAabbTree *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *in_FS_OFFSET;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtREBUILD";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  iVar4 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH
                    (*(Tree<hkcdDynamicTree::DynamicStorage32> **)(this + 0x10),
                     *(undefined4 *)
                      (*(Tree<hkcdDynamicTree::DynamicStorage32> **)(this + 0x10) + 0x1c),1,0x20,
                     0x10);
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return iVar4 != 0;
}

