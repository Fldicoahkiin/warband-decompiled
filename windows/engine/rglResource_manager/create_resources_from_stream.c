// rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)  Windows 0x443170

int * __thiscall
FUN_00443170(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
            char param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int *unaff_retaddr;
  undefined1 auStack_132 [2];
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *local_124;
  undefined4 local_120;
  undefined1 auStack_11c [140];
  undefined4 local_90 [36];
  
  FUN_00452e40(&local_120);
  FUN_00452e40(local_90);
  local_124 = (int *)0x0;
  (**(code **)(*param_2 + 0x54))(&local_120);
  if (((char)param_2[0x28] != '\0') && (cVar1 = FUN_00453050("rfver "), cVar1 != '\0')) {
    (**(code **)(*param_2 + 0x4c))(&piStack_128);
    (**(code **)(*param_2 + 0x54))(&piStack_128);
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
                  cVar1 = FUN_00452f30();
                  FUN_00455da0("Unrecognized resource type %s",cVar1);
                }
                else {
                  (**(code **)(*unaff_retaddr + 0x4c))(auStack_132 + -6);
                  if (piStack_130 != (int *)0x0) {
                    puVar2 = (undefined4 *)FUN_00623e32();
                    if (puVar2 == (undefined4 *)0x0) {
                      piVar6 = (int *)0x0;
                    }
                    else {
                      piVar6 = puVar2 + 1;
                      *puVar2 = piStack_130;
                      _vector_constructor_iterator_(piVar6,0xc0,(int)piStack_130,FUN_004404c0);
                    }
                    piStack_12c = piVar6;
                    FUN_0043ff50(&piStack_12c);
                    iVar5 = 0;
                    if (0 < (int)piStack_130) {
                      do {
                        FUN_004426e0(param_3);
                        FUN_00441980(piVar6,param_4,param_5);
                        iVar5 = iVar5 + 1;
                        piVar6 = piVar6 + 0x30;
                      } while (iVar5 < (int)piStack_130);
                    }
                  }
                }
              }
              else {
                (**(code **)(*unaff_retaddr + 0x4c))(auStack_132 + -6);
                if (piStack_130 != (int *)0x0) {
                  puVar2 = (undefined4 *)FUN_00623e32();
                  if (puVar2 == (undefined4 *)0x0) {
                    piVar6 = (int *)0x0;
                  }
                  else {
                    piVar6 = puVar2 + 1;
                    *puVar2 = piStack_130;
                    _vector_constructor_iterator_(piVar6,0xc0,(int)piStack_130,FUN_0043a320);
                  }
                  piStack_12c = piVar6;
                  FUN_0043ff50(&piStack_12c);
                  iVar5 = 0;
                  if (0 < (int)piStack_130) {
                    do {
                      FUN_004401d0(param_3,piVar6);
                      FUN_00441980(piVar6,param_4,param_5);
                      iVar5 = iVar5 + 1;
                      piVar6 = piVar6 + 0x30;
                    } while (iVar5 < (int)piStack_130);
                  }
                }
              }
            }
            else {
              (**(code **)(*unaff_retaddr + 0x4c))(auStack_132 + -6);
              if (piStack_130 != (int *)0x0) {
                puVar2 = (undefined4 *)FUN_00623e32();
                if (puVar2 == (undefined4 *)0x0) {
                  piVar6 = (int *)0x0;
                }
                else {
                  piVar6 = puVar2 + 1;
                  *puVar2 = piStack_130;
                  _vector_constructor_iterator_(piVar6,0xa4,(int)piStack_130,FUN_0043aa70);
                }
                piStack_12c = piVar6;
                FUN_0043ff50(&piStack_12c);
                iVar5 = 0;
                if (0 < (int)piStack_130) {
                  do {
                    FUN_00440660(param_3,piVar6);
                    FUN_00441980(piVar6,param_4,param_5);
                    iVar5 = iVar5 + 1;
                    piVar6 = piVar6 + 0x29;
                  } while (iVar5 < (int)piStack_130);
                }
              }
            }
          }
          else {
            (**(code **)(*unaff_retaddr + 0x4c))(auStack_132 + -6);
            if (piStack_130 != (int *)0x0) {
              piVar6 = (int *)0x0;
              local_124 = (int *)0x0;
              puVar2 = (undefined4 *)FUN_00623e32();
              if (puVar2 != (undefined4 *)0x0) {
                piVar6 = puVar2 + 1;
                *puVar2 = piStack_130;
                _vector_constructor_iterator_(piVar6,0x174,(int)piStack_130,FUN_0043a800);
              }
              iVar5 = 0;
              piStack_128 = piVar6;
              if (0 < (int)piStack_130) {
                do {
                  (**(code **)(*piVar6 + 8))(param_3);
                  if (((DAT_008619a4 != 0) && (param_6 != '\0')) &&
                     (uVar8 = 0, *(int *)(param_1 + 0x498) - *(int *)(param_1 + 0x494) >> 2 != 0)) {
                    do {
                      if ((*(int *)(*(int *)(*(int *)(param_1 + 0x494) + uVar8 * 4) + 0x10) != 0) &&
                         (cVar1 = FUN_00453140(piVar6 + 1), cVar1 != '\0')) {
                        FUN_0043de70(piVar6);
                        local_124 = (int *)((int)local_124 + 1);
                        goto LAB_004438e4;
                      }
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < (uint)(*(int *)(param_1 + 0x498) - *(int *)(param_1 + 0x494) >>
                                           2));
                  }
                  FUN_00441980(piVar6,param_4,param_5);
LAB_004438e4:
                  iVar5 = iVar5 + 1;
                  piVar6 = piVar6 + 0x5d;
                } while (iVar5 < (int)piStack_130);
              }
              piVar6 = local_124;
              if (local_124 == piStack_130) {
                if (DAT_008613dd != '\0') {
                  FUN_0046b630(1);
                  FUN_0046b610(1);
                  FUN_0046b610(1);
                }
                if (piStack_128 != (int *)0x0) {
                  if (piStack_128[-1] == 0) {
                    FUN_00625b52(piStack_128 + -1);
                  }
                  else {
                    (**(code **)*piStack_128)(3);
                  }
                }
                if (DAT_008613dd != '\0') {
                  FUN_0046b630(1);
                }
                uVar4 = FUN_00452f30();
                FUN_00455b50("Updated %d materials on %s",piVar6,uVar4);
              }
              else {
                iVar5 = *(int *)(param_1 + 0x4e4);
                piStack_12c = piStack_128;
                iVar3 = FUN_0040f7f0(iVar5,*(undefined4 *)(iVar5 + 4),&piStack_12c);
                FUN_0043eeb0(1);
                *(int *)(iVar5 + 4) = iVar3;
                **(int **)(iVar3 + 4) = iVar3;
              }
            }
          }
        }
        else {
          (**(code **)(*unaff_retaddr + 0x4c))(auStack_132 + -6);
          if (piStack_130 != (int *)0x0) {
            piVar6 = (int *)0x0;
            local_124 = (int *)0x0;
            puVar2 = (undefined4 *)FUN_00623e32();
            if (puVar2 != (undefined4 *)0x0) {
              piVar6 = puVar2 + 1;
              *puVar2 = piStack_130;
              _vector_constructor_iterator_(piVar6,0x350,(int)piStack_130,FUN_0043a570);
            }
            iVar5 = 0;
            piStack_128 = piVar6;
            if (0 < (int)piStack_130) {
              do {
                (**(code **)(*piVar6 + 8))(param_3);
                if (((DAT_008619a4 != 0) && (param_6 != '\0')) &&
                   (uVar8 = 0, *(int *)(param_1 + 0x478) - *(int *)(param_1 + 0x474) >> 2 != 0)) {
                  do {
                    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x474) + uVar8 * 4) + 0x10) != 0) &&
                       (cVar1 = FUN_00453140(piVar6 + 1), cVar1 != '\0')) {
                      FUN_004427f0(piVar6);
                      local_124 = (int *)((int)local_124 + 1);
                      goto LAB_004436c4;
                    }
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < (uint)(*(int *)(param_1 + 0x478) - *(int *)(param_1 + 0x474) >> 2
                                         ));
                }
                FUN_00441980(piVar6,param_4,param_5);
LAB_004436c4:
                iVar5 = iVar5 + 1;
                piVar6 = piVar6 + 0xd4;
              } while (iVar5 < (int)piStack_130);
            }
            piVar6 = local_124;
            if (local_124 == piStack_130) {
              if (DAT_008613dd != '\0') {
                FUN_0046b630(1);
                FUN_0046b610(1);
                FUN_0046b610(1);
              }
              if (piStack_128 != (int *)0x0) {
                if (piStack_128[-1] == 0) {
                  FUN_00625b52(piStack_128 + -1);
                }
                else {
                  (**(code **)*piStack_128)(3);
                }
              }
              if (DAT_008613dd != '\0') {
                FUN_0046b630(1);
              }
              uVar4 = FUN_00452f30();
              FUN_00455b50("Updated %d shaders on %s",piVar6,uVar4);
            }
            else {
              iVar5 = *(int *)(param_1 + 0x4e4);
              piStack_12c = piStack_128;
              iVar3 = FUN_0040f7f0(iVar5,*(undefined4 *)(iVar5 + 4),&piStack_12c);
              FUN_0043eeb0(1);
              *(int *)(iVar5 + 4) = iVar3;
              **(int **)(iVar3 + 4) = iVar3;
            }
          }
        }
      }
      else {
        (**(code **)(*unaff_retaddr + 0x4c))(auStack_132 + -6);
        if (piStack_130 != (int *)0x0) {
          piStack_128 = (int *)0x0;
          puVar2 = (undefined4 *)FUN_00623e32();
          if (puVar2 == (undefined4 *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = puVar2 + 1;
            *puVar2 = piStack_130;
            _vector_constructor_iterator_(piVar6,0x100,(int)piStack_130,FUN_0043a450);
          }
          piStack_12c = (int *)0x0;
          local_124 = piVar6;
          if (0 < (int)piStack_130) {
            puVar7 = (uint *)(piVar6 + 0x2b);
            do {
              (**(code **)(*param_3 + 0x54))(puVar7 + -0x2a);
              (**(code **)(*param_3 + 0x4c))(puVar7);
              *puVar7 = *puVar7 & 0xefffffff;
              if (((DAT_008619a4 != 0) && (param_6 != '\0')) &&
                 (uVar8 = 0, *(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x454) >> 2 != 0)) {
                do {
                  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x454) + uVar8 * 4) + 0x10) != 0) &&
                     (cVar1 = FUN_00453140(puVar7 + -0x2a), cVar1 != '\0')) {
                    FUN_004554b0(puVar7 + -0x2b,*param_5,param_1 + 0x544);
                    piStack_128 = (int *)((int)piStack_128 + 1);
                    goto LAB_00443481;
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < (uint)(*(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x454) >> 2))
                ;
              }
              FUN_00441980(puVar7 + -0x2b,param_4,param_5);
LAB_00443481:
              piStack_12c = (int *)((int)piStack_12c + 1);
              puVar7 = puVar7 + 0x40;
            } while ((int)piStack_12c < (int)piStack_130);
          }
          piVar6 = piStack_128;
          if (piStack_128 == piStack_130) {
            if (DAT_008613dd != '\0') {
              FUN_0046b630(1);
              FUN_0046b610(1);
              FUN_0046b610(1);
            }
            if (local_124 != (int *)0x0) {
              if (local_124[-1] == 0) {
                FUN_00625b52(local_124 + -1);
              }
              else {
                (**(code **)*local_124)(3);
              }
            }
            if (DAT_008613dd != '\0') {
              FUN_0046b630(1);
            }
            uVar4 = FUN_00452f30();
            FUN_00455b50("Updated %d textures on %s",piVar6,uVar4);
          }
          else {
            iVar5 = *(int *)(param_1 + 0x4e4);
            piStack_12c = local_124;
            iVar3 = FUN_0040f7f0(iVar5,*(undefined4 *)(iVar5 + 4),&piStack_12c);
            FUN_0043eeb0(1);
            *(int *)(iVar5 + 4) = iVar3;
            **(int **)(iVar3 + 4) = iVar3;
          }
        }
      }
    }
    else {
      (**(code **)(*unaff_retaddr + 0x4c))(auStack_132 + -6);
      if (piStack_130 != (int *)0x0) {
        puVar2 = (undefined4 *)FUN_00623e32();
        if (puVar2 == (undefined4 *)0x0) {
          piStack_128 = (int *)0x0;
        }
        else {
          piStack_12c = puVar2 + 1;
          *puVar2 = piStack_130;
          iVar5 = (int)piStack_130 + -1;
          if (-1 < iVar5) {
            do {
              FUN_0041c030();
              iVar5 = iVar5 + -1;
            } while (-1 < iVar5);
          }
          piStack_128 = piStack_12c;
        }
        iVar5 = *(int *)(param_1 + 0x4e4);
        piStack_12c = piStack_128;
        iVar3 = FUN_0040f7f0(iVar5,*(undefined4 *)(iVar5 + 4),&piStack_12c);
        FUN_0043eeb0(1);
        *(int *)(iVar5 + 4) = iVar3;
        iVar5 = 0;
        **(int **)(iVar3 + 4) = iVar3;
        if (0 < (int)piStack_130) {
          piVar6 = piStack_128;
          do {
            FUN_004223f0(param_3,local_120);
            *(undefined1 *)(piVar6 + 0xdd) = 1;
            FUN_00441980(piVar6,param_4,param_5);
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 0xde;
          } while (iVar5 < (int)piStack_130);
        }
      }
    }
    (**(code **)(*param_3 + 0x54))(auStack_11c);
    cVar1 = FUN_00453120(&DAT_007c3a60);
  } while( true );
}

