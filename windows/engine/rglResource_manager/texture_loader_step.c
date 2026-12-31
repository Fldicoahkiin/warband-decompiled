// rglResource_manager::texture_loader_step()  Windows 0x4421f0

/* WARNING: Removing unreachable block (ram,0x00442380) */

int __fastcall FUN_004421f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = param_1 + 0x68c;
  iVar3 = *(int *)(param_1 + 0x694) - *(int *)(param_1 + 0x690) >> 2;
  if ((DAT_00a6f364 == 0) || (*(int *)(param_1 + 0x668) != 0)) {
    iVar6 = iVar3;
  }
  else {
    iVar6 = 0x10 - (*(int *)(param_1 + 0x6a4) - *(int *)(param_1 + 0x6a0) >> 2);
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    else if (0xf < iVar6) {
      iVar6 = 0xf;
    }
  }
  local_c = iVar3;
  if (iVar6 < iVar3) {
    local_c = iVar6;
  }
  uVar4 = iVar3 - local_c;
  if ((uVar4 < (uint)(*(int *)(param_1 + 0x694) - *(int *)(param_1 + 0x690) >> 2)) &&
     (0 < *(int *)(param_1 + 0x668))) {
    *(int *)(param_1 + 0x668) = *(int *)(param_1 + 0x668) + -1;
  }
  iVar6 = (*(int *)(param_1 + 0x694) - *(int *)(param_1 + 0x690) >> 2) + -1;
  iVar3 = local_4;
  local_8 = param_1;
  if ((int)uVar4 <= iVar6) {
    do {
      local_10 = *(undefined4 *)(*(int *)(local_8 + 0x690) + iVar6 * 4);
      FUN_00439f20();
      if (DAT_00861990 != 0) {
        FUN_0046b610(1);
      }
      iVar3 = *(int *)(param_1 + 0x6a0);
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_1 + 0x6a8) - iVar3 >> 2;
      }
      puVar2 = *(undefined4 **)(param_1 + 0x6a4);
      if ((uint)((int)puVar2 - iVar3 >> 2) < uVar5) {
        *puVar2 = local_10;
        *(undefined4 **)(param_1 + 0x6a4) = puVar2 + 1;
      }
      else {
        FUN_00438900(puVar2,1,&local_10);
      }
      if (DAT_00861990 != 0) {
        FUN_0046b630(1);
      }
      iVar6 = iVar6 + -1;
    } while ((int)uVar4 <= iVar6);
    iVar3 = local_4;
  }
  iVar1 = local_c;
  iVar6 = *(int *)(iVar3 + 8);
  uVar5 = iVar6 - *(int *)(iVar3 + 4) >> 2;
  local_4 = 0;
  if (uVar5 < uVar4) {
    FUN_00438900(iVar6,uVar4 - uVar5,&local_4);
    return iVar1;
  }
  if ((uVar4 < uVar5) && (iVar1 = *(int *)(iVar3 + 4) + uVar4 * 4, iVar1 != iVar6)) {
    *(int *)(iVar3 + 8) = iVar1;
  }
  return local_c;
}

