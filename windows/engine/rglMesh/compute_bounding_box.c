// rglMesh::compute_bounding_box(rglVec3&, rglVec3&, bool) const  Windows 0x459200

void __thiscall FUN_00459200(int param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar2 = param_2;
  *param_2 = 0x4b189680;
  local_20 = -1e+07;
  local_1c = -1e+07;
  param_2[1] = 0x4b189680;
  local_18 = -1e+07;
  param_2[2] = 0x4b189680;
  param_2[3] = local_14;
  *param_3 = 0xcb189680;
  param_3[1] = 0xcb189680;
  param_3[2] = 0xcb189680;
  param_3[3] = local_14;
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    iVar3 = FUN_00417a40();
  }
  else {
    iVar3 = param_1 + 0x1b8;
  }
  iVar5 = *(int *)(iVar3 + 4);
  iVar6 = *(int *)(iVar3 + 8) - iVar5;
  iVar7 = iVar6 >> 0x1f;
  param_2 = (undefined4 *)0x0;
  if (iVar6 / 0x18 + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      if (param_4 == '\0') {
        pfVar4 = (float *)(iVar7 + iVar5);
      }
      else {
        pfVar1 = (float *)(iVar7 + 8 + iVar5);
        local_20 = *(float *)(param_1 + 0x238) * *pfVar1 +
                   *(float *)(iVar7 + iVar5) * *(float *)(param_1 + 0x218) +
                   *(float *)(param_1 + 0x228) * *(float *)(iVar7 + 4 + iVar5) +
                   *(float *)(param_1 + 0x248);
        local_1c = *(float *)(param_1 + 0x23c) * *pfVar1 +
                   *(float *)(param_1 + 0x21c) * *(float *)(iVar7 + iVar5) +
                   *(float *)(param_1 + 0x22c) * *(float *)(iVar7 + 4 + iVar5) +
                   *(float *)(param_1 + 0x24c);
        pfVar4 = &local_20;
        local_18 = *(float *)(param_1 + 0x240) * *pfVar1 +
                   *(float *)(param_1 + 0x220) * *(float *)(iVar7 + iVar5) +
                   *(float *)(param_1 + 0x230) * *(float *)(iVar7 + 4 + iVar5) +
                   *(float *)(param_1 + 0x250);
      }
      local_10 = *pfVar4;
      local_c = pfVar4[1];
      local_8 = pfVar4[2];
      FUN_00413090(puVar2,puVar2,&local_10);
      FUN_00412fe0(param_3,param_3,&local_10);
      iVar5 = *(int *)(iVar3 + 4);
      param_2 = (undefined4 *)((int)param_2 + 1);
      iVar7 = iVar7 + 0x18;
    } while (param_2 < (uint)((*(int *)(iVar3 + 8) - iVar5) / 0x18));
  }
  return;
}

