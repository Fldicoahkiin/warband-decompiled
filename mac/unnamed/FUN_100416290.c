// FUN_100416290  macOS 0x100416290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100416290(undefined8 param_1,undefined8 param_2)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"heights");
  FUN_1007f31a0(local_48,param_2,"heights");
  puVar5 = (ulong *)FUN_1007f3340(local_38,0);
  lVar6 = FUN_1007f3340(local_48,0);
  iVar3 = (int)puVar5[1];
  *(int *)(lVar6 + 8) = iVar3;
  if (0 < iVar3) {
    uVar4 = *puVar5;
    uVar8 = (ulong)(iVar3 - 1);
    uVar9 = uVar8 + 1 & 0x1fffffffc;
    uVar7 = 0;
    if ((uVar9 != 0) && ((uVar7 = 0, uVar4 + uVar8 * 4 < uVar4 || (uVar8 + uVar4 < uVar4)))) {
      do {
        puVar1 = (uint *)(uVar4 + uVar7 * 4);
        auVar10._0_4_ =
             (int)(((float)(*puVar1 >> 0x10) * 65536.0 + (float)(*puVar1 & 0xffff)) * 2.3283064e-10
                  * 255.0);
        auVar10._4_4_ =
             (int)(((float)(puVar1[1] >> 0x10) * 65536.0 + (float)(puVar1[1] & 0xffff)) *
                   2.3283064e-10 * 255.0);
        auVar10._8_4_ =
             (int)(((float)(puVar1[2] >> 0x10) * 65536.0 + (float)(puVar1[2] & 0xffff)) *
                   2.3283064e-10 * 255.0);
        auVar10._12_4_ =
             (int)(((float)(puVar1[3] >> 0x10) * 65536.0 + (float)(puVar1[3] & 0xffff)) *
                   2.3283064e-10 * 255.0);
        auVar10 = pshufb(auVar10,_DAT_100b1fe60);
        *(int *)(uVar4 + uVar7) = auVar10._0_4_;
        uVar7 = uVar7 + 4;
      } while (uVar9 != uVar7);
      uVar7 = uVar9;
    }
    if (uVar8 + 1 != uVar7) {
      do {
        *(char *)(uVar4 + uVar7) =
             (char)(int)((float)*(uint *)(uVar4 + uVar7 * 4) * 2.3283064e-10 * 255.0);
        uVar7 = uVar7 + 1;
      } while (iVar3 != (int)uVar7);
    }
  }
  FUN_1007f31a0(local_58,param_1,"localToMapScale");
  FUN_1007f31a0(local_68,param_2,"localToMapScale");
  lVar6 = FUN_1007f3300(local_58,0);
  fVar2 = *(float *)(lVar6 + 0xc);
  lVar6 = FUN_1007f3300(local_68,0);
  *(float *)(lVar6 + 0xc) = fVar2 * 5.9371814e-08;
  return;
}

