// hkDataObjectToNative::fillNativeMembers(void*, hkDataObject const&, hkDataObjectToNative::CopyInfoOut&)  Linux 0x1378360

/* hkDataObjectToNative::fillNativeMembers(void*, hkDataObject const&,
   hkDataObjectToNative::CopyInfoOut&) */

int __thiscall
hkDataObjectToNative::fillNativeMembers
          (hkDataObjectToNative *this,void *param_1,hkDataObject *param_2,CopyInfoOut *param_3)

{
  int *piVar1;
  hkClassMember hVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  hkClassMember *this_00;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  void *pvVar12;
  uint uVar13;
  int iVar14;
  hkClassMember *phVar15;
  int iVar16;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar17 [16];
  int local_104;
  hkClass *local_d0;
  long local_98 [2];
  long *local_88 [2];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  local_d0 = (hkClass *)findClassOf(this,param_2);
  iVar4 = hkClass::getObjectSize(local_d0);
  local_104 = 0;
  local_98[0] = (long)(int)(iVar4 + 0xfU & 0xfffffff0) + (long)param_1;
  if (local_d0 != (hkClass *)0x0) {
    do {
      iVar16 = 0;
      iVar4 = hkClass::getNumDeclaredMembers(local_d0);
      if (0 < iVar4) {
        do {
          this_00 = (hkClassMember *)hkClass::getDeclaredMember(local_d0,iVar16);
          hVar2 = this_00[0x18];
          phVar15 = (hkClassMember *)((long)param_1 + (ulong)*(ushort *)(this_00 + 0x1e));
          auVar17 = (**(code **)(**(long **)param_2 + 0x20))
                              (*(long **)param_2,*(undefined8 *)this_00);
          plVar10 = auVar17._0_8_;
          local_78 = auVar17;
          if (plVar10 == (long *)0x0) {
            local_58 = (undefined1  [16])0x0;
            local_48 = (undefined1  [16])0x0;
            if (this_00[0x18] != (hkClassMember)0x16) goto LAB_013784ae;
LAB_01378c00:
            *(undefined4 *)(phVar15 + 0xc) = 0x80000000;
            local_68 = auVar17;
            iVar4 = hkClass::hasDeclaredDefault(local_d0,iVar16);
            if (iVar4 != 0) goto LAB_01378c1b;
            goto LAB_013784c1;
          }
          local_68 = auVar17;
          iVar4 = (**(code **)(*plVar10 + 0xd8))(plVar10,auVar17._8_8_);
          if (iVar4 == 0) {
            local_58 = (undefined1  [16])0x0;
            local_48 = (undefined1  [16])0x0;
            auVar17 = local_68;
            if ((long *)local_78._0_8_ != (long *)0x0) {
              (**(code **)(*(long *)local_78._0_8_ + 0xd0))(local_78._0_8_,local_78._8_8_,local_58);
              auVar17 = local_68;
            }
            if (this_00[0x18] == (hkClassMember)0x16) goto LAB_01378c00;
LAB_013784ae:
            local_68 = auVar17;
            iVar4 = hkClass::hasDeclaredDefault(local_d0,iVar16);
            if (iVar4 == 0) {
LAB_013784c1:
              if (((local_78._0_8_ != 0) && (local_48._8_8_ != 0)) ||
                 ((hVar2 == (hkClassMember)0x19 && (((byte)this_00[0x1d] & 4) == 0))))
              goto LAB_013784df;
            }
            else {
LAB_01378c1b:
              iVar4 = (**(code **)(**(long **)param_2 + 0xe0))();
              if (iVar4 == 0) goto LAB_013784c1;
              iVar4 = hkClassMember::getSizeInBytes(this_00);
              pvVar12 = (void *)hkClass::getDeclaredDefault(local_d0,iVar16);
              hkString::memCpy(phVar15,pvVar12,iVar4);
            }
            goto LAB_0137862b;
          }
LAB_013784df:
          iVar4 = hkClassMember::getCstyleArraySize(this_00);
          if (iVar4 == 0) {
            iVar5 = hkClassMember::getSizeInBytes(this_00);
            iVar4 = 1;
          }
          else {
            iVar4 = hkClassMember::getCstyleArraySize(this_00);
            iVar5 = hkClassMember::getSizeInBytes(this_00);
            iVar5 = iVar5 / iVar4;
          }
          uVar3 = *(ushort *)(this_00 + 0x1c) >> 9 ^ 1;
          switch(hVar2) {
          default:
            goto LAB_0137852c;
          case (hkClassMember)0x1:
          case (hkClassMember)0x2:
          case (hkClassMember)0x3:
          case (hkClassMember)0x4:
          case (hkClassMember)0x5:
          case (hkClassMember)0x6:
          case (hkClassMember)0x7:
          case (hkClassMember)0x8:
          case (hkClassMember)0x9:
          case (hkClassMember)0xa:
          case (hkClassMember)0xb:
          case (hkClassMember)0xc:
          case (hkClassMember)0xd:
          case (hkClassMember)0xe:
          case (hkClassMember)0xf:
          case (hkClassMember)0x10:
          case (hkClassMember)0x11:
          case (hkClassMember)0x12:
          case (hkClassMember)0x19:
          case (hkClassMember)0x1c:
          case (hkClassMember)0x1d:
          case (hkClassMember)0x1e:
          case (hkClassMember)0x20:
          case (hkClassMember)0x21:
            if (iVar4 != 1) {
              plVar10 = (long *)(**(code **)(*(long *)local_78._0_8_ + 0x58))
                                          (local_78._0_8_,local_78._8_8_);
              if (plVar10 != (long *)0x0) {
                *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + 1;
                *(uint *)(plVar10 + 1) =
                     *(uint *)(plVar10 + 1) + 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
              }
              iVar14 = 0;
              iVar4 = (**(code **)(*plVar10 + 0x30))(plVar10);
              if (0 < iVar4) {
                do {
                  if (local_104 != 0) break;
                  uVar11 = hkClassMember::getClass(this_00);
                  local_58._8_4_ = iVar14;
                  iVar14 = iVar14 + 1;
                  local_58._0_8_ = plVar10;
                  local_104 = fillNativeSimpleMember<hkDataArray_Value>
                                        (this,phVar15,hVar2,local_58,uVar11,uVar3 & 1,param_3);
                  phVar15 = phVar15 + iVar5;
                  iVar4 = (**(code **)(*plVar10 + 0x30))(plVar10);
                } while (iVar14 < iVar4);
              }
              goto LAB_013788a2;
            }
            uVar11 = hkClassMember::getClass(this_00);
            local_104 = fillNativeSimpleMember<hkDataObject_Value>
                                  (this,phVar15,hVar2,local_78,uVar11,uVar3 & 1,param_3);
            break;
          case (hkClassMember)0x14:
            if (this_00[0x19] == (hkClassMember)0x2) {
              if (iVar4 != 1) {
                plVar10 = (long *)(**(code **)(*(long *)local_78._0_8_ + 0x58))
                                            (local_78._0_8_,local_78._8_8_);
                if (plVar10 != (long *)0x0) {
                  *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + 1;
                  *(uint *)(plVar10 + 1) =
                       *(uint *)(plVar10 + 1) + 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
                }
                iVar14 = 0;
                iVar4 = (**(code **)(*plVar10 + 0x30))(plVar10);
                if (0 < iVar4) {
                  do {
                    if (local_104 != 0) break;
                    local_58._8_4_ = iVar14;
                    local_58._0_8_ = plVar10;
                    iVar14 = iVar14 + 1;
                    local_104 = fillNativeSimpleMember<hkDataArray_Value>
                                          (this,phVar15,0x1d,local_58,0,uVar3 & 1,param_3);
                    phVar15 = phVar15 + iVar5;
                    iVar4 = (**(code **)(*plVar10 + 0x30))(plVar10);
                  } while (iVar14 < iVar4);
                }
                goto LAB_013788a2;
              }
              local_104 = fillNativeSimpleMember<hkDataObject_Value>
                                    (this,phVar15,0x1d,local_78,0,uVar3 & 1,param_3);
              break;
            }
            if (this_00[0x19] != (hkClassMember)0x19) break;
            if (iVar4 != 1) {
              plVar10 = (long *)(**(code **)(*(long *)local_78._0_8_ + 0x58))();
              if (plVar10 != (long *)0x0) {
                *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + 1;
                *(uint *)(plVar10 + 1) =
                     *(uint *)(plVar10 + 1) + 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
              }
              iVar4 = 0;
              while( true ) {
                iVar14 = (**(code **)(*plVar10 + 0x30))(plVar10);
                if ((iVar14 <= iVar4) || (local_104 != 0)) break;
                local_88[0] = (long *)(**(code **)(*plVar10 + 0xb0))(plVar10,iVar4);
                if (local_88[0] != (long *)0x0) {
                  *(int *)((long)local_88[0] + 0xc) = *(int *)((long)local_88[0] + 0xc) + 1;
                  *(uint *)(local_88[0] + 1) =
                       *(uint *)(local_88[0] + 1) + 1 & 0xffff |
                       *(uint *)(local_88[0] + 1) & 0xffff0000;
                }
                uVar11 = getMemberClassAndCheck(this,this_00,(hkDataObject *)local_88);
                local_58._8_4_ = iVar4;
                local_58._0_8_ = plVar10;
                local_104 = fillNativeSimpleMember<hkDataArray_Value>
                                      (this,phVar15,hVar2,local_58,uVar11,uVar3 & 1,param_3);
                if (local_88[0] != (long *)0x0) {
                  piVar1 = (int *)((long)local_88[0] + 0xc);
                  *piVar1 = *piVar1 + -1;
                  *(uint *)(local_88[0] + 1) =
                       *(uint *)(local_88[0] + 1) - 1 & 0xffff |
                       *(uint *)(local_88[0] + 1) & 0xffff0000;
                  if (*piVar1 == 0) {
                    (**(code **)(*local_88[0] + 8))();
                  }
                }
                phVar15 = phVar15 + iVar5;
                iVar4 = iVar4 + 1;
              }
              goto LAB_013788a2;
            }
            lVar7 = (**(code **)(*(long *)local_78._0_8_ + 0x70))(local_78._0_8_,local_78._8_8_);
            local_58._0_8_ = lVar7;
            if (lVar7 != 0) {
              *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
              *(uint *)(lVar7 + 8) =
                   *(uint *)(lVar7 + 8) + 1 & 0xffff | *(uint *)(lVar7 + 8) & 0xffff0000;
            }
            uVar11 = getMemberClassAndCheck(this,this_00,(hkDataObject *)local_58);
            local_104 = fillNativeSimpleMember<hkDataObject_Value>
                                  (this,phVar15,hVar2,local_78,uVar11,uVar3 & 1,param_3);
            plVar10 = (long *)local_58._0_8_;
            if ((long *)local_58._0_8_ == (long *)0x0) break;
            goto LAB_013785fc;
          case (hkClassMember)0x16:
          case (hkClassMember)0x1a:
            if (*(int *)(this + 8) != 0) {
              if (this_00[0x18] == (hkClassMember)0x1a) {
                return 1;
              }
              if (this_00[0x19] == (hkClassMember)0x1c) {
                return 1;
              }
              if (this_00[0x19] == (hkClassMember)0x1d) {
                return 1;
              }
            }
            lVar7 = (**(code **)(*(long *)local_78._0_8_ + 0x58))(local_78._0_8_,local_78._8_8_);
            local_58._0_8_ = lVar7;
            if (lVar7 != 0) {
              *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
              *(uint *)(lVar7 + 8) =
                   *(uint *)(lVar7 + 8) + 1 & 0xffff | *(uint *)(lVar7 + 8) & 0xffff0000;
            }
            local_104 = copyIntoNativeArray(this,phVar15,this_00,(hkDataArray *)local_58,param_3);
            goto joined_r0x013785fa;
          case (hkClassMember)0x18:
          case (hkClassMember)0x1f:
            local_104 = fillNativeEnumMember
                                  (this,phVar15,(hkDataObject_Value *)this_00,(hkClass *)local_78);
            break;
          case (hkClassMember)0x1b:
            if (*(int *)(this + 8) != 0) {
              return 1;
            }
            plVar10 = (long *)(**(code **)(*(long *)local_78._0_8_ + 0x58))
                                        (local_78._0_8_,local_78._8_8_);
            if (plVar10 != (long *)0x0) {
              *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + 1;
              *(uint *)(plVar10 + 1) =
                   *(uint *)(plVar10 + 1) + 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
            }
            lVar7 = (**(code **)(*plVar10 + 0xb0))(plVar10,0);
            local_58._0_8_ = lVar7;
            if (lVar7 != 0) {
              *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
              *(uint *)(lVar7 + 8) =
                   *(uint *)(lVar7 + 8) + 1 & 0xffff | *(uint *)(lVar7 + 8) & 0xffff0000;
            }
            uVar11 = getMemberClassAndCheck(this,this_00,(hkDataObject *)local_58);
            *(undefined8 *)phVar15 = uVar11;
            if ((long *)local_58._0_8_ != (long *)0x0) {
              piVar1 = (int *)(local_58._0_8_ + 0xc);
              *piVar1 = *piVar1 + -1;
              *(uint *)(local_58._0_8_ + 8) =
                   *(uint *)(local_58._0_8_ + 8) - 1 & 0xffff |
                   *(uint *)(local_58._0_8_ + 8) & 0xffff0000;
              if (*piVar1 == 0) {
                (**(code **)(*(long *)local_58._0_8_ + 8))();
              }
            }
            uVar6 = (**(code **)(*plVar10 + 0x30))(plVar10);
            *(undefined4 *)(phVar15 + 0x10) = uVar6;
            iVar5 = hkClass::getObjectSize(*(hkClass **)phVar15);
            iVar4 = *(int *)(phVar15 + 0x10);
            pvVar12 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))();
            *(void **)(phVar15 + 8) = pvVar12;
            hkString::memSet(pvVar12,0,iVar4 * iVar5);
            iVar4 = *(int *)(phVar15 + 0x10);
            uVar11 = *(undefined8 *)(phVar15 + 8);
            uVar13 = *(uint *)(param_3 + 0x18);
            if (uVar13 == (*(uint *)(param_3 + 0x1c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3 + 0x10,0x10
                        );
              uVar13 = *(uint *)(param_3 + 0x18);
            }
            *(uint *)(param_3 + 0x18) = uVar13 + 1;
            puVar8 = (undefined8 *)((long)(int)uVar13 * 0x10 + *(long *)(param_3 + 0x10));
            *puVar8 = uVar11;
            *(int *)(puVar8 + 1) = iVar4 * iVar5;
            if ((0 < *(int *)(phVar15 + 0x10)) && (local_104 == 0)) {
              iVar4 = 0;
              lVar7 = 0;
              do {
                lVar9 = (**(code **)(*plVar10 + 0xb0))(plVar10,iVar4);
                local_58._0_8_ = lVar9;
                if (lVar9 != 0) {
                  *(int *)(lVar9 + 0xc) = *(int *)(lVar9 + 0xc) + 1;
                  *(uint *)(lVar9 + 8) =
                       *(uint *)(lVar9 + 8) + 1 & 0xffff | *(uint *)(lVar9 + 8) & 0xffff0000;
                }
                local_104 = fillNativeMembers(this,(void *)(*(long *)(phVar15 + 8) + lVar7),
                                              (hkDataObject *)local_58,param_3);
                if ((long *)local_58._0_8_ != (long *)0x0) {
                  piVar1 = (int *)(local_58._0_8_ + 0xc);
                  *piVar1 = *piVar1 + -1;
                  *(uint *)(local_58._0_8_ + 8) =
                       *(uint *)(local_58._0_8_ + 8) - 1 & 0xffff |
                       *(uint *)(local_58._0_8_ + 8) & 0xffff0000;
                  if (*piVar1 == 0) {
                    (**(code **)(*(long *)local_58._0_8_ + 8))();
                  }
                }
                iVar4 = iVar4 + 1;
              } while ((iVar4 < *(int *)(phVar15 + 0x10)) && (lVar7 = lVar7 + iVar5, local_104 == 0)
                      );
            }
LAB_013788a2:
            piVar1 = (int *)((long)plVar10 + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(plVar10 + 1) =
                 *(uint *)(plVar10 + 1) - 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*plVar10 + 8))(plVar10);
            }
            break;
          case (hkClassMember)0x22:
            if (*(int *)(this + 8) != 0) {
              if (this_00[0x18] == (hkClassMember)0x1a) {
                return 1;
              }
              if (this_00[0x19] == (hkClassMember)0x1c) {
                return 1;
              }
              if (this_00[0x19] == (hkClassMember)0x1d) {
                return 1;
              }
            }
            lVar7 = (**(code **)(*(long *)local_78._0_8_ + 0x58))(local_78._0_8_,local_78._8_8_);
            local_58._0_8_ = lVar7;
            if (lVar7 != 0) {
              *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
              *(uint *)(lVar7 + 8) =
                   *(uint *)(lVar7 + 8) + 1 & 0xffff | *(uint *)(lVar7 + 8) & 0xffff0000;
            }
            local_104 = copyIntoRelArray(this,phVar15,(hkDataArray *)this_00,(CopyInfoOut *)local_58
                                         ,(void **)param_3,local_98);
joined_r0x013785fa:
            plVar10 = (long *)local_58._0_8_;
            if ((long *)local_58._0_8_ != (long *)0x0) {
LAB_013785fc:
              piVar1 = (int *)((long)plVar10 + 0xc);
              *piVar1 = *piVar1 + -1;
              *(uint *)(plVar10 + 1) =
                   *(uint *)(plVar10 + 1) - 1 & 0xffff | *(uint *)(plVar10 + 1) & 0xffff0000;
              if (*piVar1 == 0) {
                (**(code **)(*plVar10 + 8))();
              }
            }
          }
          if (local_104 == 1) {
LAB_0137852c:
            return 1;
          }
LAB_0137862b:
          iVar16 = iVar16 + 1;
          iVar4 = hkClass::getNumDeclaredMembers(local_d0);
        } while (iVar16 < iVar4);
      }
      local_d0 = (hkClass *)hkClass::getParent(local_d0);
    } while (local_d0 != (hkClass *)0x0);
  }
  return local_104;
}

