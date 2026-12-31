// FUN_011c4190  Linux 0x11c4190

void FUN_011c4190(hkPackfileObjectUpdateTracker *param_1,void *param_2,hkClass *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  hkClassMember *this;
  long *plVar5;
  undefined8 *puVar6;
  hkClass *this_00;
  hkClassMember *this_01;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  void *pvVar10;
  void *pvVar11;
  int iStack_a0;
  int iStack_9c;
  void *pvStack_78;
  int iStack_6c;
  int local_68;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  param_4 = param_4 + -1;
  local_68 = 0;
  iVar1 = hkClass::getNumMembers(param_3);
  if (0 < iVar1) {
    do {
      this = (hkClassMember *)hkClass::getMember(param_3,local_68);
      if (((byte)this[0x1d] & 4) != 0) goto LAB_011c422a;
      switch(this[0x18]) {
      case (hkClassMember)0x16:
      case (hkClassMember)0x1a:
        if (this[0x19] == (hkClassMember)0x1c) {
          if (-1 < param_4) {
            pvVar10 = param_2;
            iVar1 = param_4;
            do {
              hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar10,this);
              plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
              plVar9 = (long *)*plVar5;
              if (0 < (int)plVar5[1]) {
                plVar5 = plVar9 + (ulong)((int)plVar5[1] - 1) * 2 + 2;
                do {
                  if ((*plVar9 != 0) && ((void *)plVar9[1] != (void *)0x0)) {
                    hkPackfileObjectUpdateTracker::objectPointedBy
                              (param_1,(void *)plVar9[1],plVar9 + 1);
                  }
                  plVar9 = plVar9 + 2;
                } while (plVar9 != plVar5);
              }
              iVar1 = iVar1 + -1;
              iVar2 = hkClass::getObjectSize(param_3);
              pvVar10 = (void *)((long)pvVar10 + (long)iVar2);
            } while (iVar1 != -1);
            goto code_r0x011c4234;
          }
        }
        else if ((this[0x19] == (hkClassMember)0x19) && (-1 < param_4)) {
          pvVar10 = param_2;
          iVar1 = param_4;
          do {
            iVar1 = iVar1 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar10,this);
            puVar6 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
            uVar4 = *(undefined4 *)(puVar6 + 1);
            uVar8 = hkClassMember::getStructClass(this);
            FUN_011c4190(param_1,*puVar6,uVar8,uVar4);
            iVar2 = hkClass::getObjectSize(param_3);
            pvVar10 = (void *)((long)pvVar10 + (long)iVar2);
          } while (iVar1 != -1);
        }
        break;
      case (hkClassMember)0x19:
        iVar1 = hkClassMember::getCstyleArraySize(this);
        iVar2 = 1;
        if (iVar1 != 0) {
          iVar2 = hkClassMember::getCstyleArraySize(this);
        }
        if (-1 < param_4) {
          iVar2 = iVar2 + -1;
          pvStack_78 = param_2;
          iStack_6c = param_4;
code_r0x011c43e2:
          hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,pvStack_78,this);
          this_00 = (hkClass *)hkClassMember::getStructClass(this);
          pvVar10 = (void *)hkClassMemberAccessor::asRaw(ahStack_58);
          iStack_a0 = 0;
code_r0x011c4420:
          iVar1 = hkClass::getNumMembers(this_00);
          if (iVar1 <= iStack_a0) goto code_r0x011c4206;
          this_01 = (hkClassMember *)hkClass::getMember(this_00,iStack_a0);
          if (((byte)this_01[0x1d] & 4) != 0) goto code_r0x011c4480;
          switch(this_01[0x18]) {
          case (hkClassMember)0x16:
          case (hkClassMember)0x1a:
            if (this_01[0x19] == (hkClassMember)0x1c) {
              if (-1 < iVar2) {
                pvVar11 = pvVar10;
                iVar1 = iVar2;
                do {
                  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar11,this_01);
                  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
                  plVar9 = (long *)*plVar5;
                  if (0 < (int)plVar5[1]) {
                    plVar5 = plVar9 + (ulong)((int)plVar5[1] - 1) * 2 + 2;
                    do {
                      if ((*plVar9 != 0) && ((void *)plVar9[1] != (void *)0x0)) {
                        hkPackfileObjectUpdateTracker::objectPointedBy
                                  (param_1,(void *)plVar9[1],plVar9 + 1);
                      }
                      plVar9 = plVar9 + 2;
                    } while (plVar9 != plVar5);
                  }
                  iVar1 = iVar1 + -1;
                  iVar3 = hkClass::getObjectSize(this_00);
                  pvVar11 = (void *)((long)pvVar11 + (long)iVar3);
                } while (iVar1 != -1);
                iStack_a0 = iStack_a0 + 1;
                goto code_r0x011c4420;
              }
            }
            else if ((this_01[0x19] == (hkClassMember)0x19) && (-1 < iVar2)) {
              pvVar11 = pvVar10;
              iVar1 = iVar2;
              do {
                iVar1 = iVar1 + -1;
                hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar11,this_01);
                puVar6 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
                uVar4 = *(undefined4 *)(puVar6 + 1);
                uVar8 = hkClassMember::getStructClass(this_01);
                FUN_011c4190(param_1,*puVar6,uVar8,uVar4);
                iVar3 = hkClass::getObjectSize(this_00);
                pvVar11 = (void *)((long)pvVar11 + (long)iVar3);
              } while (iVar1 != -1);
              iStack_a0 = iStack_a0 + 1;
              goto code_r0x011c4420;
            }
            break;
          case (hkClassMember)0x19:
            uVar4 = 1;
            iVar1 = hkClassMember::getCstyleArraySize(this_01);
            if (iVar1 != 0) {
              uVar4 = hkClassMember::getCstyleArraySize(this_01);
            }
            if (-1 < iVar2) {
              pvVar11 = pvVar10;
              iVar1 = iVar2;
              do {
                iVar1 = iVar1 + -1;
                hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar11,this_01);
                uVar8 = hkClassMember::getStructClass(this_01);
                uVar7 = hkClassMemberAccessor::asRaw(ahStack_48);
                FUN_011c4190(param_1,uVar7,uVar8,uVar4);
                iVar3 = hkClass::getObjectSize(this_00);
                pvVar11 = (void *)((long)pvVar11 + (long)iVar3);
              } while (iVar1 != -1);
              iStack_a0 = iStack_a0 + 1;
              goto code_r0x011c4420;
            }
            break;
          case (hkClassMember)0x1b:
            pvVar11 = pvVar10;
            iVar1 = iVar2;
            if (-1 < iVar2) {
              do {
                hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar11,this_01);
                puVar6 = (undefined8 *)hkClassMemberAccessor::asHomogeneousArray(ahStack_48,0);
                if ((void *)*puVar6 != (void *)0x0) {
                  hkPackfileObjectUpdateTracker::objectPointedBy(param_1,(void *)*puVar6,puVar6);
                  FUN_011c4190(param_1,puVar6[1],*puVar6,*(undefined4 *)(puVar6 + 2));
                }
                iVar1 = iVar1 + -1;
                iVar3 = hkClass::getObjectSize(this_00);
                pvVar11 = (void *)((long)pvVar11 + (long)iVar3);
              } while (iVar1 != -1);
              iStack_a0 = iStack_a0 + 1;
              goto code_r0x011c4420;
            }
            break;
          case (hkClassMember)0x1c:
            iVar1 = hkClassMember::getCstyleArraySize(this_01);
            iStack_9c = 1;
            if (iVar1 != 0) {
              iStack_9c = hkClassMember::getCstyleArraySize(this_01);
            }
            if (iVar2 < 0) break;
            pvVar11 = pvVar10;
            iVar1 = iVar2;
            do {
              hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar11,this_01);
              plVar5 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
              plVar9 = plVar5 + (ulong)(iStack_9c - 1) * 2 + 2;
              if (0 < iStack_9c) {
                do {
                  if ((*plVar5 != 0) && ((void *)plVar5[1] != (void *)0x0)) {
                    hkPackfileObjectUpdateTracker::objectPointedBy
                              (param_1,(void *)plVar5[1],plVar5 + 1);
                  }
                  plVar5 = plVar5 + 2;
                } while (plVar5 != plVar9);
              }
              iVar1 = iVar1 + -1;
              iVar3 = hkClass::getObjectSize(this_00);
              pvVar11 = (void *)((long)pvVar11 + (long)iVar3);
            } while (iVar1 != -1);
            iStack_a0 = iStack_a0 + 1;
            goto code_r0x011c4420;
          }
code_r0x011c4480:
          iStack_a0 = iStack_a0 + 1;
          goto code_r0x011c4420;
        }
        break;
      case (hkClassMember)0x1b:
        pvVar10 = param_2;
        iVar1 = param_4;
        if (param_4 < 0) break;
        do {
          hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar10,this);
          puVar6 = (undefined8 *)hkClassMemberAccessor::asHomogeneousArray(ahStack_48,0);
          if ((void *)*puVar6 != (void *)0x0) {
            hkPackfileObjectUpdateTracker::objectPointedBy(param_1,(void *)*puVar6,puVar6);
            FUN_011c4190(param_1,puVar6[1],*puVar6,*(undefined4 *)(puVar6 + 2));
          }
          iVar1 = iVar1 + -1;
          iVar2 = hkClass::getObjectSize(param_3);
          pvVar10 = (void *)((long)pvVar10 + (long)iVar2);
        } while (iVar1 != -1);
        goto code_r0x011c4234;
      case (hkClassMember)0x1c:
        iVar2 = hkClassMember::getCstyleArraySize(this);
        iVar1 = 1;
        if (iVar2 != 0) {
          iVar1 = hkClassMember::getCstyleArraySize(this);
        }
        if (-1 < param_4) {
          pvVar10 = param_2;
          iVar2 = param_4;
          do {
            hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar10,this);
            plVar5 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
            plVar9 = plVar5 + (ulong)(iVar1 - 1) * 2 + 2;
            if (0 < iVar1) {
              do {
                if ((*plVar5 != 0) && ((void *)plVar5[1] != (void *)0x0)) {
                  hkPackfileObjectUpdateTracker::objectPointedBy
                            (param_1,(void *)plVar5[1],plVar5 + 1);
                }
                plVar5 = plVar5 + 2;
              } while (plVar5 != plVar9);
            }
            iVar2 = iVar2 + -1;
            iVar3 = hkClass::getObjectSize(param_3);
            pvVar10 = (void *)((long)pvVar10 + (long)iVar3);
          } while (iVar2 != -1);
          goto code_r0x011c4234;
        }
      }
LAB_011c422a:
code_r0x011c4234:
      local_68 = local_68 + 1;
      iVar1 = hkClass::getNumMembers(param_3);
    } while (local_68 < iVar1);
  }
  return;
code_r0x011c4206:
  iVar1 = hkClass::getObjectSize(param_3);
  iStack_6c = iStack_6c + -1;
  pvStack_78 = (void *)((long)pvStack_78 + (long)iVar1);
  if (iStack_6c == -1) goto LAB_011c422a;
  goto code_r0x011c43e2;
}

