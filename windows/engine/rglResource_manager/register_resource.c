// rglResource_manager::register_resource(rglResource*, rglString const&, int const&)  Windows 0x441980

void __thiscall FUN_00441980(uint *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_EDI;
  
  cVar4 = (char)unaff_EDI;
  param_2[0x26] = -1;
  iVar8 = (int)(param_1[5] - param_1[4]) >> 0x1f;
  uVar7 = 0;
  if ((int)(param_1[5] - param_1[4]) / 0x90 + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      cVar3 = FUN_00453140(param_1[4] + iVar8);
      cVar4 = (char)unaff_EDI;
      if (cVar3 != '\0') {
        param_2[0x26] = uVar7;
        break;
      }
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x90;
    } while (uVar7 < (uint)((int)(param_1[5] - param_1[4]) / 0x90));
  }
  piVar2 = param_2;
  if (param_2[0x26] < 0) {
    param_2[0x26] = (int)(param_1[5] - param_1[4]) / 0x90;
    FUN_00440810(param_3);
  }
  piVar2[0x27] = *param_4;
  iVar8 = (**(code **)(*piVar2 + 4))();
  if (iVar8 == 1) {
    if ((DAT_008619a4 != 0) && (uVar7 = param_1[0xc], uVar7 != param_1[0xd])) {
      do {
        cVar4 = FUN_00453140(piVar2 + 1);
        if (cVar4 != '\0') {
          uVar5 = FUN_00452f30();
          FUN_00455b50("attempt to reregister mesh %s->new mesh will be ignored",uVar5);
        }
        uVar7 = uVar7 + 4;
      } while (uVar7 != param_1[0xd]);
    }
    param_4 = piVar2;
    if (piVar2[4] < 2) {
      uVar5 = FUN_00452f30();
      cVar4 = FUN_00452f30(uVar5);
      FUN_00455da0("Mesh names should have at least 2 characters: rename \"%s\", in file \"%s\"",
                   cVar4);
    }
    uVar7 = param_1[0xc];
    if (uVar7 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (int)(param_1[0xe] - uVar7) >> 2;
    }
    puVar1 = (undefined4 *)param_1[0xd];
    if ((uint)((int)((int)puVar1 - uVar7) >> 2) < uVar6) {
      *puVar1 = piVar2;
      param_1[0xd] = (uint)(puVar1 + 1);
      *(undefined1 *)(param_1 + 0x113) = 0;
    }
    else {
      FUN_00438900(puVar1,1,&param_4);
      *(undefined1 *)(param_1 + 0x113) = 0;
    }
  }
  else {
    iVar8 = (**(code **)(*piVar2 + 4))();
    if (iVar8 == 2) {
      if ((DAT_008619a4 != 0) && (piVar9 = (int *)param_1[0x115], piVar9 != (int *)param_1[0x116]))
      {
        do {
          if ((piVar2[4] != 0) &&
             ((*(int *)(*piVar9 + 0x10) != 0 && (cVar4 = FUN_00453140(piVar2 + 1), cVar4 != '\0'))))
          {
            uVar5 = FUN_00452f30();
            FUN_00455b50("attempt to reregister texture %s->new texture will be ignored",uVar5);
          }
          piVar9 = piVar9 + 1;
        } while (piVar9 != (int *)param_1[0x116]);
      }
      piVar2[0x29] = *param_1;
      *param_1 = *param_1 + 1;
      if (1000 < *param_1) {
        *param_1 = 1;
      }
      uVar7 = param_1[0x115];
      if (uVar7 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (int)(param_1[0x117] - uVar7) >> 2;
      }
      puVar1 = (undefined4 *)param_1[0x116];
      if ((uint)((int)((int)puVar1 - uVar7) >> 2) < uVar6) {
        *puVar1 = piVar2;
        param_1[0x116] = (uint)(puVar1 + 1);
        param_3 = piVar2;
      }
      else {
        param_3 = piVar2;
        FUN_00438900(puVar1,1,&param_3);
      }
    }
    else {
      iVar8 = (**(code **)(*piVar2 + 4))();
      if (iVar8 == 4) {
        if ((DAT_008619a4 != 0) && (piVar9 = (int *)param_1[0x11d], piVar9 != (int *)param_1[0x11e])
           ) {
          do {
            if ((piVar2[4] != 0) &&
               ((*(int *)(*piVar9 + 0x10) != 0 && (cVar4 = FUN_00453140(piVar2 + 1), cVar4 != '\0'))
               )) {
              uVar5 = FUN_00452f30();
              FUN_00455b50("attempt to reregister shader %s->new shader will be ignored",uVar5);
            }
            piVar9 = piVar9 + 1;
          } while (piVar9 != (int *)param_1[0x11e]);
        }
        piVar2[0x29] = param_1[2];
        param_1[2] = param_1[2] + 1;
        if (1000 < param_1[2]) {
          param_1[2] = 1;
        }
        uVar7 = param_1[0x11d];
        if (uVar7 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (int)(param_1[0x11f] - uVar7) >> 2;
        }
        puVar1 = (undefined4 *)param_1[0x11e];
        if ((uint)((int)((int)puVar1 - uVar7) >> 2) < uVar6) {
          *puVar1 = piVar2;
          param_1[0x11e] = (uint)(puVar1 + 1);
          param_3 = piVar2;
        }
        else {
          param_3 = piVar2;
          FUN_00438900(puVar1,1,&param_3);
        }
      }
      else {
        iVar8 = (**(code **)(*piVar2 + 4))();
        if (iVar8 == 3) {
          if ((DAT_008619a4 != 0) &&
             (piVar9 = (int *)param_1[0x125], piVar9 != (int *)param_1[0x126])) {
            do {
              if ((piVar2[4] != 0) &&
                 ((*(int *)(*piVar9 + 0x10) != 0 &&
                  (cVar4 = FUN_00453140(piVar2 + 1), cVar4 != '\0')))) {
                uVar5 = FUN_00452f30();
                FUN_00455b50("attempt to reregister material %s->new material will be ignored",uVar5
                            );
              }
              piVar9 = piVar9 + 1;
            } while (piVar9 != (int *)param_1[0x126]);
          }
          piVar2[0x28] = param_1[1];
          param_1[1] = param_1[1] + 1;
          if (1000 < param_1[1]) {
            param_1[1] = 1;
          }
          uVar7 = param_1[0x125];
          if (uVar7 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = (int)(param_1[0x127] - uVar7) >> 2;
          }
          puVar1 = (undefined4 *)param_1[0x126];
          if ((uint)((int)((int)puVar1 - uVar7) >> 2) < uVar6) {
            *puVar1 = piVar2;
            param_1[0x126] = (uint)(puVar1 + 1);
            param_3 = piVar2;
          }
          else {
            param_3 = piVar2;
            FUN_00438900(puVar1,1,&param_3);
          }
        }
        else {
          iVar8 = (**(code **)(*piVar2 + 4))();
          if (iVar8 == 6) {
            if ((DAT_008619a4 != 0) && (uVar7 = param_1[0x129], uVar7 != param_1[0x12a])) {
              do {
                cVar4 = FUN_00453140(piVar2 + 1);
                if (cVar4 != '\0') {
                  uVar5 = FUN_00452f30();
                  FUN_00455b50("attempt to reregister body %s->new body will be ignored",uVar5);
                }
                uVar7 = uVar7 + 4;
              } while (uVar7 != param_1[0x12a]);
            }
            uVar7 = param_1[0x129];
            if (uVar7 == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = (int)(param_1[299] - uVar7) >> 2;
            }
            puVar1 = (undefined4 *)param_1[0x12a];
            if ((uint)((int)((int)puVar1 - uVar7) >> 2) < uVar6) {
              *puVar1 = piVar2;
              param_1[0x12a] = (uint)(puVar1 + 1);
              param_3 = piVar2;
            }
            else {
              param_3 = piVar2;
              FUN_00438900(puVar1,1,&param_3);
            }
          }
          else {
            iVar8 = (**(code **)(*piVar2 + 4))();
            if (iVar8 == 7) {
              if ((DAT_008619a4 != 0) && (uVar7 = param_1[0x12d], uVar7 != param_1[0x12e])) {
                do {
                  cVar4 = FUN_00453140(piVar2 + 1);
                  if (cVar4 != '\0') {
                    uVar5 = FUN_00452f30();
                    FUN_00455b50("attempt to reregister skeleton model %s->new skeleton model will be ignored"
                                 ,uVar5);
                  }
                  uVar7 = uVar7 + 4;
                } while (uVar7 != param_1[0x12e]);
              }
              uVar7 = param_1[0x12d];
              if (uVar7 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = (int)(param_1[0x12f] - uVar7) >> 2;
              }
              puVar1 = (undefined4 *)param_1[0x12e];
              if ((uint)((int)((int)puVar1 - uVar7) >> 2) < uVar6) {
                *puVar1 = piVar2;
                param_1[0x12e] = (uint)(puVar1 + 1);
                param_3 = piVar2;
              }
              else {
                param_3 = piVar2;
                FUN_00438900(puVar1,1,&param_3);
              }
            }
            else {
              iVar8 = (**(code **)(*piVar2 + 4))();
              if (iVar8 == 8) {
                if ((DAT_008619a4 != 0) && (uVar7 = param_1[0x131], uVar7 != param_1[0x132])) {
                  do {
                    cVar4 = FUN_00453140(piVar2 + 1);
                    if (cVar4 != '\0') {
                      uVar5 = FUN_00452f30();
                      FUN_00455b50("attempt to reregister skeleton anim %s->new skeleton anim will be ignored"
                                   ,uVar5);
                    }
                    uVar7 = uVar7 + 4;
                  } while (uVar7 != param_1[0x132]);
                }
                param_3 = piVar2;
                FUN_004526c0(&param_3);
              }
              else {
                FUN_00455da0("Unrecognized resource type.",cVar4);
              }
            }
          }
        }
      }
    }
  }
  uVar7 = param_1[0x13c];
  if (uVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (int)(param_1[0x13e] - uVar7) >> 2;
  }
  puVar1 = (undefined4 *)param_1[0x13d];
  if ((uint)((int)((int)puVar1 - uVar7) >> 2) < uVar6) {
    *puVar1 = piVar2;
    param_1[0x13d] = (uint)(puVar1 + 1);
    return;
  }
  FUN_00438900(puVar1,1,&param_2);
  return;
}

