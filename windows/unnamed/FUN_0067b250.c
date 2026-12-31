// FUN_0067b250  Windows 0x67b250

undefined4 * __thiscall
FUN_0067b250(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  int iVar2;
  undefined1 *puStack_264;
  undefined4 uStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  undefined1 *puStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_224 [20];
  undefined1 local_210 [524];
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = hkpMoppModifier::vftable;
  *param_1 = hkpRemoveTerminalsMoppModifier::vftable;
  param_1[2] = hkpRemoveTerminalsMoppModifier::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  if (param_4[1] != 0) {
    puStack_264 = local_210;
    piVar1 = (int *)(**(code **)(*param_3 + 0x14))(*(undefined4 *)*param_4);
    (**(code **)(*piVar1 + 0x1c))(&DAT_02dad200,0,auStack_224 + -0x34);
    iVar2 = 1;
    if (1 < param_4[1]) {
      do {
        piVar1 = (int *)(**(code **)(*param_3 + 0x14))
                                  (*(undefined4 *)(*param_4 + iVar2 * 4),auStack_224);
        (**(code **)(*piVar1 + 0x1c))(&DAT_02dad200,0,&fStack_24c);
        if ((float)puStack_244 <= (float)puStack_264) {
          puStack_264 = puStack_244;
        }
        if (fStack_240 <= unaff_EDI) {
          unaff_EDI = fStack_240;
        }
        if (fStack_23c <= unaff_ESI) {
          unaff_ESI = fStack_23c;
        }
        if (fStack_238 <= unaff_EBX) {
          unaff_EBX = fStack_238;
        }
        if (uStack_254 <= fStack_234) {
          uStack_254 = fStack_234;
        }
        if (fStack_250 <= fStack_230) {
          fStack_250 = fStack_230;
        }
        if (fStack_24c <= fStack_22c) {
          fStack_24c = fStack_22c;
        }
        if (fStack_248 <= fStack_228) {
          fStack_248 = fStack_228;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4[1]);
    }
    param_1[6] = param_4;
    FUN_006f6370(param_2,&puStack_264,param_1 + 2);
    param_1[6] = 0;
  }
  return param_1;
}

