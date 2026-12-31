// hkVersionPatchManager::findLastPatchIndexForUid(unsigned long, unsigned int) const  Linux 0x136c790

/* hkVersionPatchManager::findLastPatchIndexForUid(unsigned long, unsigned int) const */

int __thiscall
hkVersionPatchManager::findLastPatchIndexForUid
          (hkVersionPatchManager *this,ulong param_1,uint param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28);
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (this_00,param_1,0xffffffffffffffff);
  if (iVar1 == -1) {
    return -1;
  }
  puVar4 = *(undefined8 **)(*(long *)(this + 0x18) + (long)iVar1 * 8);
  iVar2 = *(int *)((long)puVar4 + 0x14);
  if (iVar2 != -1) {
    if (param_2 == 0) {
      do {
        if ((char *)puVar4[1] == (char *)0x0) {
          pcVar5 = (char *)0x0;
        }
        else {
          iVar2 = hkString::strCmp((char *)*puVar4,(char *)puVar4[1]);
          if (iVar2 != 0) {
            return iVar1;
          }
          pcVar5 = (char *)puVar4[1];
          iVar2 = *(int *)((long)puVar4 + 0x14);
        }
        uVar3 = UidFromClassVersion::get(*(UidFromClassVersion **)(this + 0x10),pcVar5,iVar2);
        iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault(this_00,uVar3,0xffffffffffffffff);
        if (iVar1 == -1) {
          return -1;
        }
        puVar4 = *(undefined8 **)(*(long *)(this + 0x18) + (long)iVar1 * 8);
        iVar2 = *(int *)((long)puVar4 + 0x14);
      } while (iVar2 != -1);
    }
    else {
      do {
        uVar3 = UidFromClassVersion::get
                          (*(UidFromClassVersion **)(this + 0x10),(char *)puVar4[1],iVar2);
        iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault(this_00,uVar3,0xffffffffffffffff);
        if (iVar1 == -1) {
          return -1;
        }
        puVar4 = *(undefined8 **)(*(long *)(this + 0x18) + (long)iVar1 * 8);
        iVar2 = *(int *)((long)puVar4 + 0x14);
      } while (iVar2 != -1);
    }
  }
  return iVar1;
}

