// VecArrayImplementation::asArray(int) const  Linux 0x1351c50

/* VecArrayImplementation::asArray(int) const */

void __thiscall VecArrayImplementation::asArray(VecArrayImplementation *this,int param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *in_FS_OFFSET;
  
  iVar3 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  lVar1 = *(long *)(this + 0x10);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  uVar2 = *(undefined8 *)(this + 0x20);
  *(undefined4 *)(puVar4 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  puVar4[3] = lVar1 + (long)(param_1 * iVar3) * 4;
  *(int *)(puVar4 + 4) = iVar3;
  *puVar4 = &PTR__RealArrayView_019d7bd0;
  puVar4[2] = uVar2;
  return;
}

