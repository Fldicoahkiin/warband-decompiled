// FUN_011ad3f0  Linux 0x11ad3f0

void FUN_011ad3f0(long *param_1,void *param_2,hkClass *param_3,long param_4,int param_5,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_6)

{
  hkClassMember hVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  hkClassMember *this;
  ulong *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  void *pvVar11;
  int local_60;
  hkClassMemberAccessor local_48 [24];
  
  param_5 = param_5 + -1;
  local_60 = 0;
  do {
    iVar3 = hkClass::getNumMembers(param_3);
    if (iVar3 <= local_60) {
      return;
    }
    this = (hkClassMember *)hkClass::getMember(param_3,local_60);
    if (((byte)this[0x1d] & 4) == 0) {
      hVar1 = this[0x18];
      if (hVar1 == (hkClassMember)0x19) {
        iVar3 = hkClassMember::getCstyleArraySize(this);
        uVar5 = 1;
        if (iVar3 != 0) {
          uVar5 = hkClassMember::getCstyleArraySize(this);
        }
        if (-1 < param_5) {
          pvVar11 = param_2;
          iVar3 = param_5;
          do {
            iVar3 = iVar3 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar11,this);
            uVar8 = hkClassMember::getStructClass(this);
            uVar10 = hkClassMemberAccessor::asRaw(local_48);
            FUN_011ad3f0(param_1,uVar10,uVar8,param_4,uVar5,param_6);
            iVar4 = hkClass::getObjectSize(param_3);
            pvVar11 = (void *)((long)pvVar11 + (long)iVar4);
          } while (iVar3 != -1);
        }
      }
      else if ((byte)hVar1 < 0x1a) {
        if (hVar1 == (hkClassMember)0x16) goto LAB_011ad590;
      }
      else if (hVar1 == (hkClassMember)0x1a) {
LAB_011ad590:
        if ((this[0x19] == (hkClassMember)0x19) && (-1 < param_5)) {
          pvVar11 = param_2;
          iVar3 = param_5;
          do {
            iVar3 = iVar3 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar11,this);
            puVar9 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_48,0);
            uVar5 = *(undefined4 *)(puVar9 + 1);
            uVar8 = hkClassMember::getStructClass(this);
            FUN_011ad3f0(param_1,*puVar9,uVar8,param_4,uVar5,param_6);
            iVar4 = hkClass::getObjectSize(param_3);
            pvVar11 = (void *)((long)pvVar11 + (long)iVar4);
          } while (iVar3 != -1);
        }
      }
      else if ((hVar1 == (hkClassMember)0x1b) && (-1 < param_5)) {
        pvVar11 = param_2;
        iVar3 = param_5;
        do {
          hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar11,this);
          puVar6 = (ulong *)hkClassMemberAccessor::asHomogeneousArray(local_48,0);
          if ((*puVar6 != 0) &&
             (iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                                (param_6,*puVar6), *(int *)(param_6 + 0xc) < iVar4)) {
            uVar7 = hkClass::getName((hkClass *)*puVar6);
            uVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               (param_4 + 0x10),uVar7,uVar7);
            plVar2 = *(long **)(param_4 + 0x28);
            if ((plVar2 == (long *)0x0) ||
               (uVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,uVar8), uVar7 == 0)) {
              (**(code **)(*param_1 + 0x40))(param_1,*puVar6,0,0);
            }
            else {
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        (param_6,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar7,
                         *puVar6);
              (**(code **)(*param_1 + 0x40))(param_1,*puVar6,uVar7);
              (**(code **)(*param_1 + 0x50))(param_1,uVar7);
            }
          }
          iVar3 = iVar3 + -1;
          iVar4 = hkClass::getObjectSize(param_3);
          pvVar11 = (void *)((long)pvVar11 + (long)iVar4);
        } while (iVar3 != -1);
      }
    }
    local_60 = local_60 + 1;
  } while( true );
}

