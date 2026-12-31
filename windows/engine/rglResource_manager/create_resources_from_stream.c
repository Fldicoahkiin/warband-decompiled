// rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)  Windows 0x443170

int * __thiscall FUN_00443170(int param_1,int *param_2,char param_3)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint unaff_EDI;
  int *unaff_retaddr;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [4];
  undefined4 local_124;
  undefined1 local_120 [284];
  int *piStack_4;
  
  FUN_00452e40();
  FUN_00452e40();
  local_124 = 0;
  (**(code **)(*param_2 + 0x54))(local_120);
  if (((char)param_2[0x28] != '\0') && (cVar1 = FUN_00453050("rfver "), cVar1 != '\0')) {
    (**(code **)(*param_2 + 0x4c))(auStack_128);
    (**(code **)(*param_2 + 0x54))(auStack_128);
  }
  cVar1 = FUN_00453120(&DAT_007c3a60);
  do {
    if (cVar1 == '\0') {
      FUN_00452ed0();
      FUN_00452ed0();
      return unaff_retaddr;
    }
    cVar1 = FUN_00453050(&DAT_007c3a88);
    if (cVar1 == '\0') {
      cVar1 = FUN_00453050("texture");
      if (cVar1 == '\0') {
        cVar1 = FUN_00453050("shader");
        if (cVar1 == '\0') {
          cVar1 = FUN_00453050("material");
          if (cVar1 == '\0') {
            cVar1 = FUN_00453050(&DAT_007c3a80);
            if (cVar1 == '\0') {
              cVar1 = FUN_00453050("skeleton");
              if (cVar1 == '\0') {
                cVar1 = FUN_00453050("skeleton_anim");
                if (cVar1 == '\0') {
                  uVar4 = FUN_00452f30();
                  FUN_00455da0("Unrecognized resource type %s",uVar4);
                }
                else {
                  (**(code **)(*unaff_retaddr + 0x4c))(auStack_128 + -0x10);
                  if (unaff_EDI != 0) {
                    uVar5 = -(uint)((int)((ulonglong)unaff_EDI * 0xc0 >> 0x20) != 0) |
                            (uint)((ulonglong)unaff_EDI * 0xc0);
                    puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
                    if (puVar2 == (uint *)0x0) {
                      puVar8 = (uint *)0x0;
                    }
                    else {
                      puVar8 = puVar2 + 1;
                      *puVar2 = unaff_EDI;
                      _vector_constructor_iterator_(puVar8,0xc0,unaff_EDI,FUN_004404c0);
                    }
                    FUN_0043ff50(auStack_128 + -0x10);
                    iVar7 = 0;
                    if (0 < (int)unaff_EDI) {
                      do {
                        FUN_004426e0(piStack_4);
                        FUN_00441980(puVar8,unaff_retaddr,param_2);
                        iVar7 = iVar7 + 1;
                        puVar8 = puVar8 + 0x30;
                      } while (iVar7 < (int)unaff_EDI);
                    }
                  }
                }
              }
              else {
                (**(code **)(*unaff_retaddr + 0x4c))(auStack_128 + -0x10);
                if (unaff_EDI != 0) {
                  uVar5 = -(uint)((int)((ulonglong)unaff_EDI * 0xc0 >> 0x20) != 0) |
                          (uint)((ulonglong)unaff_EDI * 0xc0);
                  puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
                  if (puVar2 == (uint *)0x0) {
                    puVar8 = (uint *)0x0;
                  }
                  else {
                    puVar8 = puVar2 + 1;
                    *puVar2 = unaff_EDI;
                    _vector_constructor_iterator_(puVar8,0xc0,unaff_EDI,FUN_0043a320);
                  }
                  FUN_0043ff50(auStack_128 + -0x10);
                  iVar7 = 0;
                  if (0 < (int)unaff_EDI) {
                    do {
                      FUN_004401d0(piStack_4,puVar8);
                      FUN_00441980(puVar8,unaff_retaddr,param_2);
                      iVar7 = iVar7 + 1;
                      puVar8 = puVar8 + 0x30;
                    } while (iVar7 < (int)unaff_EDI);
                  }
                }
              }
            }
            else {
              (**(code **)(*unaff_retaddr + 0x4c))(auStack_128 + -0x10);
              if (unaff_EDI != 0) {
                uVar5 = -(uint)((int)((ulonglong)unaff_EDI * 0xa4 >> 0x20) != 0) |
                        (uint)((ulonglong)unaff_EDI * 0xa4);
                puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
                if (puVar2 == (uint *)0x0) {
                  puVar8 = (uint *)0x0;
                }
                else {
                  puVar8 = puVar2 + 1;
                  *puVar2 = unaff_EDI;
                  _vector_constructor_iterator_(puVar8,0xa4,unaff_EDI,FUN_0043aa70);
                }
                FUN_0043ff50(auStack_128 + -0x10);
                iVar7 = 0;
                if (0 < (int)unaff_EDI) {
                  do {
                    FUN_00440660(piStack_4,puVar8);
                    FUN_00441980(puVar8,unaff_retaddr,param_2);
                    iVar7 = iVar7 + 1;
                    puVar8 = puVar8 + 0x29;
                  } while (iVar7 < (int)unaff_EDI);
                }
              }
            }
          }
          else {
            (**(code **)(*unaff_retaddr + 0x4c))(auStack_128 + -0x10);
            if (unaff_EDI != 0) {
              puVar2 = (uint *)0x0;
              uStack_130 = 0;
              uVar5 = -(uint)((int)((ulonglong)unaff_EDI * 0x174 >> 0x20) != 0) |
                      (uint)((ulonglong)unaff_EDI * 0x174);
              puVar8 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
              if (puVar8 != (uint *)0x0) {
                puVar2 = puVar8 + 1;
                *puVar8 = unaff_EDI;
                _vector_constructor_iterator_(puVar2,0x174,unaff_EDI,FUN_0043a800);
              }
              iVar7 = 0;
              puVar8 = puVar2;
              if (0 < (int)unaff_EDI) {
                do {
                  (**(code **)(*puVar8 + 8))(piStack_4);
                  if (((DAT_008619a4 != 0) && (param_3 != '\0')) &&
                     (uVar5 = 0, *(int *)(param_1 + 0x498) - *(int *)(param_1 + 0x494) >> 2 != 0)) {
                    do {
                      if ((*(int *)(*(int *)(*(int *)(param_1 + 0x494) + uVar5 * 4) + 0x10) != 0) &&
                         (cVar1 = FUN_00453140(puVar8 + 1), cVar1 != '\0')) {
                        FUN_0043de70(puVar8);
                        uStack_130 = uStack_130 + 1;
                        goto LAB_004438e4;
                      }
                      uVar5 = uVar5 + 1;
                    } while (uVar5 < (uint)(*(int *)(param_1 + 0x498) - *(int *)(param_1 + 0x494) >>
                                           2));
                  }
                  FUN_00441980(puVar8,unaff_retaddr,param_2);
LAB_004438e4:
                  iVar7 = iVar7 + 1;
                  puVar8 = puVar8 + 0x5d;
                } while (iVar7 < (int)unaff_EDI);
              }
              if (uStack_130 == unaff_EDI) {
                if (DAT_008613dd != '\0') {
                  FUN_0046b630(1);
                  FUN_0046b610(1);
                  FUN_0046b610(1);
                }
                if (puVar2 != (uint *)0x0) {
                  if (puVar2[-1] == 0) {
                    FUN_00625b52(puVar2 + -1);
                  }
                  else {
                    (**(code **)*puVar2)(3);
                  }
                }
                if (DAT_008613dd != '\0') {
                  FUN_0046b630(1);
                }
                uVar4 = FUN_00452f30();
                FUN_00455b50("Updated %d materials on %s",uStack_130,uVar4);
              }
              else {
                iVar7 = *(int *)(param_1 + 0x4e4);
                iVar3 = FUN_0040f7f0(iVar7,*(undefined4 *)(iVar7 + 4),auStack_128 + -0x10);
                FUN_0043eeb0(1);
                *(int *)(iVar7 + 4) = iVar3;
                **(int **)(iVar3 + 4) = iVar3;
              }
            }
          }
        }
        else {
          (**(code **)(*unaff_retaddr + 0x4c))(auStack_128 + -0x10);
          if (unaff_EDI != 0) {
            puVar2 = (uint *)0x0;
            uStack_130 = 0;
            uVar5 = -(uint)((int)((ulonglong)unaff_EDI * 0x350 >> 0x20) != 0) |
                    (uint)((ulonglong)unaff_EDI * 0x350);
            puVar8 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
            if (puVar8 != (uint *)0x0) {
              puVar2 = puVar8 + 1;
              *puVar8 = unaff_EDI;
              _vector_constructor_iterator_(puVar2,0x350,unaff_EDI,FUN_0043a570);
            }
            iVar7 = 0;
            puVar8 = puVar2;
            if (0 < (int)unaff_EDI) {
              do {
                (**(code **)(*puVar8 + 8))(piStack_4);
                if (((DAT_008619a4 != 0) && (param_3 != '\0')) &&
                   (uVar5 = 0, *(int *)(param_1 + 0x478) - *(int *)(param_1 + 0x474) >> 2 != 0)) {
                  do {
                    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x474) + uVar5 * 4) + 0x10) != 0) &&
                       (cVar1 = FUN_00453140(puVar8 + 1), cVar1 != '\0')) {
                      FUN_004427f0(puVar8);
                      uStack_130 = uStack_130 + 1;
                      goto LAB_004436c4;
                    }
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < (uint)(*(int *)(param_1 + 0x478) - *(int *)(param_1 + 0x474) >> 2
                                         ));
                }
                FUN_00441980(puVar8,unaff_retaddr,param_2);
LAB_004436c4:
                iVar7 = iVar7 + 1;
                puVar8 = puVar8 + 0xd4;
              } while (iVar7 < (int)unaff_EDI);
            }
            if (uStack_130 == unaff_EDI) {
              if (DAT_008613dd != '\0') {
                FUN_0046b630(1);
                FUN_0046b610(1);
                FUN_0046b610(1);
              }
              if (puVar2 != (uint *)0x0) {
                if (puVar2[-1] == 0) {
                  FUN_00625b52(puVar2 + -1);
                }
                else {
                  (**(code **)*puVar2)(3);
                }
              }
              if (DAT_008613dd != '\0') {
                FUN_0046b630(1);
              }
              uVar4 = FUN_00452f30();
              FUN_00455b50("Updated %d shaders on %s",uStack_130,uVar4);
            }
            else {
              iVar7 = *(int *)(param_1 + 0x4e4);
              iVar3 = FUN_0040f7f0(iVar7,*(undefined4 *)(iVar7 + 4),auStack_128 + -0x10);
              FUN_0043eeb0(1);
              *(int *)(iVar7 + 4) = iVar3;
              **(int **)(iVar3 + 4) = iVar3;
            }
          }
        }
      }
      else {
        (**(code **)(*unaff_retaddr + 0x4c))(auStack_128 + -0x10);
        if (unaff_EDI != 0) {
          uStack_134 = (uint *)0x0;
          uVar5 = -(uint)((int)((ulonglong)unaff_EDI * 0x100 >> 0x20) != 0) |
                  (uint)((ulonglong)unaff_EDI * 0x100);
          puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
          if (puVar2 == (uint *)0x0) {
            puVar8 = (uint *)0x0;
          }
          else {
            puVar8 = puVar2 + 1;
            *puVar2 = unaff_EDI;
            _vector_constructor_iterator_(puVar8,0x100,unaff_EDI,FUN_0043a450);
          }
          iVar7 = 0;
          if (0 < (int)unaff_EDI) {
            puVar2 = puVar8 + 0x2b;
            piVar6 = piStack_4;
            do {
              (**(code **)(*piVar6 + 0x54))(puVar2 + -0x2a);
              (**(code **)(*piVar6 + 0x4c))(puVar2);
              *puVar2 = *puVar2 & 0xefffffff;
              if ((DAT_008619a4 != 0) && (param_3 != '\0')) {
                uVar5 = 0;
                if (*(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x454) >> 2 != 0) {
                  do {
                    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x454) + uVar5 * 4) + 0x10) != 0) &&
                       (cVar1 = FUN_00453140(puVar2 + -0x2a), cVar1 != '\0')) {
                      FUN_004554b0(puVar2 + -0x2b,*param_2,param_1 + 0x544);
                      uStack_134 = (uint *)((int)uStack_134 + 1);
                      piVar6 = piStack_4;
                      goto LAB_00443481;
                    }
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < (uint)(*(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x454) >> 2
                                         ));
                  piVar6 = piStack_4;
                }
              }
              FUN_00441980(puVar2 + -0x2b,unaff_retaddr,param_2);
LAB_00443481:
              iVar7 = iVar7 + 1;
              puVar2 = puVar2 + 0x40;
            } while (iVar7 < (int)unaff_EDI);
          }
          if (uStack_134 == (uint *)unaff_EDI) {
            if (DAT_008613dd != '\0') {
              FUN_0046b630(1);
              FUN_0046b610(1);
              FUN_0046b610(1);
            }
            if (puVar8 != (uint *)0x0) {
              if (puVar8[-1] == 0) {
                FUN_00625b52(puVar8 + -1);
              }
              else {
                (**(code **)*puVar8)(3);
              }
            }
            if (DAT_008613dd != '\0') {
              FUN_0046b630(1);
            }
            uVar4 = FUN_00452f30();
            FUN_00455b50("Updated %d textures on %s",uStack_134,uVar4);
          }
          else {
            iVar7 = *(int *)(param_1 + 0x4e4);
            iVar3 = FUN_0040f7f0(iVar7,*(undefined4 *)(iVar7 + 4),auStack_128 + -0x10);
            FUN_0043eeb0(1);
            *(int *)(iVar7 + 4) = iVar3;
            **(int **)(iVar3 + 4) = iVar3;
          }
        }
      }
    }
    else {
      (**(code **)(*unaff_retaddr + 0x4c))(auStack_128 + -0x10);
      if (unaff_EDI != 0) {
        uVar5 = -(uint)((int)((ulonglong)unaff_EDI * 0x378 >> 0x20) != 0) |
                (uint)((ulonglong)unaff_EDI * 0x378);
        puVar2 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
        if (puVar2 == (uint *)0x0) {
          uStack_134 = (uint *)0x0;
        }
        else {
          uStack_134 = puVar2 + 1;
          *puVar2 = unaff_EDI;
          uVar5 = unaff_EDI;
          while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
            FUN_0041c030();
          }
        }
        iVar7 = *(int *)(param_1 + 0x4e4);
        iVar3 = FUN_0040f7f0(iVar7,*(undefined4 *)(iVar7 + 4),auStack_128 + -0x10);
        FUN_0043eeb0(1);
        *(int *)(iVar7 + 4) = iVar3;
        iVar7 = 0;
        **(int **)(iVar3 + 4) = iVar3;
        if (0 < (int)unaff_EDI) {
          do {
            FUN_004223f0(piStack_4,uStack_12c);
            *(undefined1 *)(uStack_134 + 0xdd) = 1;
            FUN_00441980(uStack_134,unaff_retaddr,param_2);
            iVar7 = iVar7 + 1;
            uStack_134 = uStack_134 + 0xde;
          } while (iVar7 < (int)unaff_EDI);
        }
      }
    }
    (**(code **)(*piStack_4 + 0x54))(auStack_128);
    cVar1 = FUN_00453120(&DAT_007c3a60);
  } while( true );
}

