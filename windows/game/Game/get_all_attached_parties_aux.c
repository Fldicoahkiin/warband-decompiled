// Game::get_all_attached_parties_aux(int, int*, int&)  Windows 0x548a20

void __thiscall FUN_00548a20(int param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar2 = FUN_004a1f70(param_2), -1 < (int)uVar2)
       ) && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar2 >> 4) * 4) + 4 +
                     (uVar2 & 0xf) * 0x5d28) == 1)) && (*param_4 < 0x80)) {
    *(uint *)(param_3 + *param_4 * 4) = param_2;
    *param_4 = *param_4 + 1;
    uVar2 = 0;
    while( true ) {
      if (*(uint *)(param_1 + 0x140c4) <= param_2) {
        FUN_00455da0("Hash vector failed at index %d",(char)param_2);
      }
      uVar3 = FUN_004a1f70(param_2);
      iVar4 = (uVar3 & 0xf) * 0x5d28;
      iVar1 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4);
      if ((uint)(*(int *)(iVar1 + 0x26c + iVar4) - *(int *)(iVar1 + 0x268 + iVar4) >> 2) <= uVar2)
      break;
      if (*(uint *)(param_1 + 0x140c4) <= param_2) {
        FUN_00455da0("Hash vector failed at index %d",(char)param_2);
      }
      uVar3 = FUN_004a1f70(param_2);
      FUN_00548a20(*(undefined4 *)
                    (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x268
                             + (uVar3 & 0xf) * 0x5d28) + uVar2 * 4),param_3,param_4);
      uVar2 = uVar2 + 1;
    }
  }
  return;
}

