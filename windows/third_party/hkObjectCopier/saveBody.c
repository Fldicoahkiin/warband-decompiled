// hkObjectCopier::saveBody(void const*, hkClass const&, hkOArchive&, hkClass const&, hkLocalArray<char>&)  Windows 0x65eb90

int __thiscall
FUN_0065eb90(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined *puVar13;
  undefined *puVar14;
  int *piStack_284;
  int iStack_280;
  uint uStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  int iStack_26c;
  int iStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  int iStack_258;
  uint uStack_254;
  int *local_250;
  int iStack_24c;
  undefined4 uStack_248;
  undefined4 auStack_244 [4];
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_200 [512];
  
  piVar3 = (int *)FUN_00654e60();
  local_250 = piVar3;
  iStack_25c = (**(code **)(*piVar3 + 0x20))();
  iVar11 = 0;
  iStack_258 = 0;
  iVar4 = FUN_00648e60();
  if (iVar4 < 1) {
LAB_0065f27b:
    piVar3 = (int *)FUN_00654e60();
    iVar4 = *piVar3;
    iVar10 = FUN_00649030(0);
    iVar11 = iStack_25c;
    (**(code **)(iVar4 + 0x1c))(iVar10 + iStack_25c);
    return iVar11;
  }
  do {
    puVar5 = (undefined4 *)FUN_00648e80(iVar11);
    (**(code **)(*piVar3 + 0x1c))((uint)*(ushort *)((int)puVar5 + 0x12) + iStack_25c,0);
    if ((*(ushort *)(puVar5 + 4) & 0x400) == 0) {
LAB_0065ec38:
      puVar6 = (undefined4 *)FUN_00648f40(*puVar5);
      if (puVar6 != (undefined4 *)0x0) {
        cVar1 = *(char *)(puVar5 + 3);
        if ((*(char *)(puVar6 + 3) == cVar1) &&
           ((*(char *)((int)puVar6 + 0xd) == *(char *)((int)puVar5 + 0xd) ||
            (*(char *)(puVar6 + 3) == '\x18')))) {
          piStack_284 = (int *)((uint)*(ushort *)((int)puVar6 + 0x12) + param_2);
          switch(cVar1) {
          case '\x01':
          case '\x02':
          case '\x03':
          case '\x04':
          case '\x05':
          case '\x06':
          case '\a':
          case '\b':
          case '\t':
          case '\n':
          case '\v':
          case '\f':
          case '\r':
          case '\x0e':
          case '\x0f':
          case '\x10':
          case '\x11':
          case '\x12':
          case ' ':
            uVar7 = FUN_0065e5e0();
            uVar8 = FUN_0065e5e0();
            FUN_00654070();
            FUN_0065fef0(uVar7,uVar8,piStack_284);
            FUN_0065e600(param_4);
            break;
          case '\x13':
            break;
          case '\x14':
          case '\x15':
          case '\x1d':
          case '!':
            iVar4 = FUN_0065e5e0();
            uStack_22c = 0;
            uStack_228 = 0;
            if (0 < iVar4) {
              do {
                FUN_00654e10(&uStack_22c,*(undefined1 *)(param_1 + 0xc));
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            break;
          case '\x16':
          case '\x1a':
          case '\x1b':
            if (cVar1 == '\x1b') {
              uStack_224 = 0;
              uStack_220 = 0;
              FUN_00654c60(&uStack_224,*(undefined1 *)(param_1 + 0xc),1);
              if (*piStack_284 == 0) {
                FUN_00651c90(auStack_200,0x200);
                uVar7 = *puVar6;
                puVar14 = &DAT_007c4a5c;
                puVar13 = &DAT_0082d850;
                uVar8 = FUN_00648ca0(&DAT_0082d850,uVar7,&DAT_007c4a5c);
                FUN_00651600("Can\'t copy homogeneous array. No hkClass for ");
                FUN_00651600(uVar8);
                FUN_00651600(puVar13);
                FUN_00651600(uVar7);
                FUN_00651600(puVar14);
                (**(code **)(*DAT_02dad2d0 + 0xc))
                          (1,0xabba5a55,auStack_200,".\\Copier\\hkObjectCopier.cpp",0x1b6);
                FUN_00651520();
                uVar12 = 0;
              }
              else {
                uVar12 = piStack_284[2];
              }
            }
            else if (*(char *)((int)puVar5 + 0xd) == '\0') {
              uVar12 = 0;
            }
            else {
              uVar12 = piStack_284[1];
            }
            uStack_234 = 0;
            uStack_230 = 0;
            FUN_00654c60(&uStack_234,*(undefined1 *)(param_1 + 0xc),1);
            FUN_00654f10(uVar12);
            if (*(char *)(puVar5 + 3) == '\x16') {
              FUN_00654f10(uVar12 | 0xc0000000);
            }
            break;
          default:
            FUN_00651c90(auStack_200,0x200);
            FUN_00651600("Unknown class member found during write of data.");
            iVar4 = (**(code **)(*DAT_02dad2d0 + 0xc))
                              (3,0x641e3e03,auStack_200,".\\Copier\\hkObjectCopier.cpp",0x225);
            if (iVar4 != 0) {
              pcVar2 = (code *)swi(3);
              iVar4 = (*pcVar2)();
              return iVar4;
            }
            FUN_00651520();
            break;
          case '\x18':
            if ((puVar6[2] != 0) && (puVar5[2] != 0)) {
              iVar4 = FUN_0065e5e0();
              uVar7 = FUN_0065e5e0();
              iVar11 = FUN_0065fef0(iVar4,uVar7);
              FUN_00654020();
              uStack_278 = FUN_00654020();
              iVar10 = FUN_00654070();
              iVar10 = iVar10 / iVar4;
              if (0 < iVar11) {
                do {
                  uVar7 = FUN_00654270(piStack_284);
                  uStack_274 = 0;
                  iVar4 = FUN_00655200(uVar7,auStack_244);
                  if (iVar4 == 0) {
                    FUN_00655240(auStack_244[0],&uStack_274);
                  }
                  if (iVar10 == 1) {
                    FUN_00654c10(uStack_274);
                  }
                  else if (iVar10 == 2) {
                    FUN_00654ed0(uStack_274);
                  }
                  else if (iVar10 == 4) {
                    FUN_00654f10(uStack_274);
                  }
                  piStack_284 = (int *)((int)piStack_284 + iVar10);
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
            }
            break;
          case '\x19':
            iVar4 = FUN_00654010();
            uStack_278 = FUN_00654010();
            if ((iVar4 != 0) && (uStack_278 != 0)) {
              uVar7 = FUN_0065e5e0();
              uVar7 = FUN_0065e5e0(uVar7);
              iVar11 = FUN_0065fef0(uVar7);
              iVar10 = 0;
              if (0 < iVar11) {
                do {
                  iVar9 = FUN_00649030();
                  FUN_0065eb90((int *)(iVar9 * iVar10 + (int)piStack_284),iVar4,param_4,uStack_278);
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iVar11);
              }
            }
            break;
          case '\x1c':
            uStack_21c = 0;
            uStack_218 = 0;
            uStack_214 = 0;
            uStack_210 = 0;
            uVar7 = FUN_0065e5e0();
            uVar7 = FUN_0065e5e0(uVar7);
            iVar4 = FUN_0065fef0(uVar7);
            if (0 < iVar4) {
              do {
                FUN_00654c60(&uStack_21c,*(undefined1 *)(param_1 + 0xc),2);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            break;
          case '\x1e':
            uVar7 = FUN_0065e5e0();
            uVar8 = FUN_0065e5e0();
            FUN_0065fef0(uVar7,uVar8);
            FUN_0065e760(param_4,*(undefined1 *)(param_1 + 0xc));
            break;
          case '\x1f':
            if ((puVar6[2] != 0) && (puVar5[2] != 0)) {
              iVar4 = FUN_0065e5e0();
              uVar7 = FUN_0065e5e0();
              iStack_280 = FUN_0065fef0(iVar4,uVar7);
              uStack_248 = FUN_00654020();
              uStack_260 = FUN_00654020();
              iStack_24c = FUN_00654070();
              iStack_24c = iStack_24c / iVar4;
              if (0 < iStack_280) {
                do {
                  uVar7 = FUN_00654270(piStack_284);
                  iStack_26c = 0;
                  iStack_268 = 0;
                  iStack_264 = -0x80000000;
                  uStack_270 = 0;
                  FUN_00655380(uVar7,&iStack_26c,&uStack_270);
                  uVar12 = 0;
                  iVar4 = 0;
                  if (0 < iStack_268) {
                    do {
                      iVar11 = FUN_00655240(*(undefined4 *)(iStack_26c + iVar4 * 4),&uStack_254);
                      if (iVar11 == 0) {
                        uVar12 = uVar12 | uStack_254;
                      }
                      else {
                        uStack_270 = uStack_270 | uStack_254;
                      }
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < iStack_268);
                  }
                  if (uStack_270 != 0) {
                    uStack_278 = 0;
                    FUN_00655380(uStack_270,&iStack_26c,&uStack_278);
                    uVar12 = uVar12 | uStack_278;
                  }
                  iVar4 = iStack_24c;
                  if (iStack_24c == 1) {
                    FUN_00654c10(uVar12);
                  }
                  else if (iStack_24c == 2) {
                    FUN_00654ed0(uVar12);
                  }
                  else if (iStack_24c == 4) {
                    FUN_00654f10(uVar12);
                  }
                  iVar11 = iStack_264;
                  piStack_284 = (int *)((int)piStack_284 + iVar4);
                  if (-1 < iStack_264) {
                    TlsGetValue(DAT_02dad240);
                    FUN_00645b20(iStack_26c,iVar11 * 4,0x18);
                  }
                  iStack_280 = iStack_280 + -1;
                } while (iStack_280 != 0);
              }
            }
          }
          goto switchD_0065ec8e_caseD_13;
        }
      }
LAB_0065f24f:
      FUN_0065e6d0(param_5,puVar5,iVar11,piVar3);
    }
    else {
      if ((*(uint *)(param_1 + 0x10) & 2) == 0) {
        if ((*(uint *)(param_1 + 0x10) & 1) == 0) goto LAB_0065ec38;
        goto LAB_0065f24f;
      }
      FUN_0065e920(param_4,puVar5);
    }
switchD_0065ec8e_caseD_13:
    iVar11 = iStack_258 + 1;
    iStack_258 = iVar11;
    iVar4 = FUN_00648e60();
    if (iVar4 <= iVar11) goto LAB_0065f27b;
    piVar3 = local_250;
  } while( true );
}

