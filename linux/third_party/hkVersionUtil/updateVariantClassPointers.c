// hkVersionUtil::updateVariantClassPointers(void*, hkClass const&, hkClassNameRegistry&, int)  Linux 0x11aedb0

/* hkVersionUtil::updateVariantClassPointers(void*, hkClass const&, hkClassNameRegistry&, int) */

void hkVersionUtil::updateVariantClassPointers
               (void *param_1,hkClass *param_2,hkClassNameRegistry *param_3,int param_4)

{
  long lVar1;
  hkClassMember hVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  hkClassMember *this;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  hkClass *phVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  void *pvVar14;
  void *local_70;
  int local_68;
  int local_64;
  int local_58;
  hkClassMemberAccessor local_48 [24];
  
  iVar12 = param_4 + -1;
  local_64 = 0;
  do {
    iVar4 = hkClass::getNumMembers(param_2);
    if (iVar4 <= local_64) {
      return;
    }
    this = (hkClassMember *)hkClass::getMember(param_2,local_64);
    if (((byte)this[0x1d] & 4) == 0) {
      hVar2 = this[0x18];
      if (hVar2 == (hkClassMember)0x19) {
        iVar4 = hkClassMember::getCstyleArraySize(this);
        local_68 = 1;
        if (iVar4 != 0) {
          local_68 = hkClassMember::getCstyleArraySize(this);
        }
        if (-1 < iVar12) {
          pvVar14 = param_1;
          iVar4 = iVar12;
          do {
            iVar4 = iVar4 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar14,this);
            phVar10 = (hkClass *)hkClassMember::getStructClass(this);
            pvVar8 = (void *)hkClassMemberAccessor::asRaw(local_48);
            updateVariantClassPointers(pvVar8,phVar10,param_3,local_68);
            iVar5 = hkClass::getObjectSize(param_2);
            pvVar14 = (void *)((long)pvVar14 + (long)iVar5);
          } while (iVar4 != -1);
        }
      }
      else {
        local_70 = param_1;
        local_68 = iVar12;
        if ((byte)hVar2 < 0x1a) {
          if (hVar2 == (hkClassMember)0x16) goto LAB_011aef83;
        }
        else if (hVar2 == (hkClassMember)0x1a) {
LAB_011aef83:
          if (this[0x19] == (hkClassMember)0x1c) {
            if (-1 < iVar12) {
              do {
                hkClassMemberAccessor::hkClassMemberAccessor(local_48,local_70,this);
                plVar11 = (long *)hkClassMemberAccessor::asSimpleArray(local_48,0);
                lVar13 = plVar11[1];
                lVar6 = *plVar11;
                if (0 < (int)lVar13) {
                  lVar1 = lVar6 + 0x10;
                  do {
                    if (*(hkClass **)(lVar6 + 8) != (hkClass *)0x0) {
                      pcVar3 = *(code **)(*(long *)param_3 + 0x30);
                      uVar7 = hkClass::getName(*(hkClass **)(lVar6 + 8));
                      uVar7 = (*pcVar3)(param_3,uVar7);
                      *(undefined8 *)(lVar6 + 8) = uVar7;
                    }
                    lVar6 = lVar6 + 0x10;
                  } while (lVar6 != lVar1 + (ulong)((int)lVar13 - 1) * 0x10);
                }
                iVar4 = hkClass::getObjectSize(param_2);
                local_68 = local_68 + -1;
                local_70 = (void *)((long)local_70 + (long)iVar4);
              } while (local_68 != -1);
            }
          }
          else if ((this[0x19] == (hkClassMember)0x19) && (-1 < iVar12)) {
            pvVar14 = param_1;
            iVar4 = iVar12;
            do {
              iVar4 = iVar4 + -1;
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar14,this);
              puVar9 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_48,0);
              iVar5 = *(int *)(puVar9 + 1);
              phVar10 = (hkClass *)hkClassMember::getStructClass(this);
              updateVariantClassPointers((void *)*puVar9,phVar10,param_3,iVar5);
              iVar5 = hkClass::getObjectSize(param_2);
              pvVar14 = (void *)((long)pvVar14 + (long)iVar5);
            } while (iVar4 != -1);
          }
        }
        else if (hVar2 == (hkClassMember)0x1c) {
          iVar4 = hkClassMember::getCstyleArraySize(this);
          local_58 = 1;
          if (iVar4 != 0) {
            local_58 = hkClassMember::getCstyleArraySize(this);
          }
          if (-1 < iVar12) {
            do {
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,local_70,this);
              lVar6 = hkClassMemberAccessor::asRaw(local_48);
              lVar13 = (ulong)(local_58 - 1) * 0x10 + 0x10 + lVar6;
              if (0 < local_58) {
                do {
                  if (*(hkClass **)(lVar6 + 8) != (hkClass *)0x0) {
                    pcVar3 = *(code **)(*(long *)param_3 + 0x30);
                    uVar7 = hkClass::getName(*(hkClass **)(lVar6 + 8));
                    uVar7 = (*pcVar3)(param_3,uVar7);
                    *(undefined8 *)(lVar6 + 8) = uVar7;
                  }
                  lVar6 = lVar6 + 0x10;
                } while (lVar6 != lVar13);
              }
              iVar4 = hkClass::getObjectSize(param_2);
              local_68 = local_68 + -1;
              local_70 = (void *)((long)local_70 + (long)iVar4);
            } while (local_68 != -1);
          }
        }
      }
    }
    local_64 = local_64 + 1;
  } while( true );
}

