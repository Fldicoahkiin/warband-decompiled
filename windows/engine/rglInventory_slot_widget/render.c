// rglInventory_slot_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x57bed0

void __thiscall FUN_0057bed0(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_40 [48];
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x1bc) & 1) == 0) {
    FUN_004146c0(local_40);
    local_10 = *(undefined4 *)(param_1 + 0x19c);
    local_c = *(undefined4 *)(param_1 + 0x1a0);
    iVar3 = 0;
    piVar2 = (int *)(param_1 + 0x1c0);
    do {
      if ((*piVar2 != 0) && (*(char *)(iVar3 + 0x1e8 + param_1) != '\0')) {
        fVar1 = *param_3;
        *param_3 = fVar1 + 1.0;
        local_8 = fVar1 + 1.0 + *(float *)(param_1 + 0x2c8);
        FUN_00422b00(param_2,local_40);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 10);
  }
  return;
}

