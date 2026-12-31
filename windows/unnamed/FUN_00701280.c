// FUN_00701280  Windows 0x701280

undefined4 __fastcall FUN_00701280(undefined4 param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  int iVar6;
  undefined4 *puVar7;
  int unaff_ESI;
  
  fVar3 = *(float *)((uint)*(byte *)(in_EAX + 4) + unaff_ESI) -
          *(float *)((uint)*(byte *)(in_EAX + 5) + unaff_ESI);
  puVar7 = (undefined4 *)((uint)*(byte *)(in_EAX + 4) + unaff_ESI);
  iVar6 = (uint)*(byte *)(in_EAX + 5) + unaff_ESI;
  fVar4 = (float)puVar7[1] - *(float *)(iVar6 + 4);
  fVar5 = (float)puVar7[2] - *(float *)(iVar6 + 8);
  fVar1 = (float)puVar7[3];
  fVar2 = *(float *)(iVar6 + 0xc);
  if (*(float *)(unaff_ESI + 0x11c) < fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5) {
    return 1;
  }
  param_2[4] = fVar3;
  param_2[5] = fVar4;
  param_2[6] = fVar5;
  param_2[7] = fVar1 - fVar2;
  param_2[8] = *(undefined4 *)(unaff_ESI + 0x100);
  param_2[9] = *(undefined4 *)(unaff_ESI + 0x104);
  param_2[10] = *(undefined4 *)(unaff_ESI + 0x108);
  param_2[0xb] = *(undefined4 *)(unaff_ESI + 0x10c);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  param_2[2] = puVar7[2];
  param_2[3] = puVar7[3];
  return 0;
}

