// rglInventory_slot_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x1009d14a6

void FUN_1009d14a6(long param_1,undefined8 param_2,float *param_3)

{
  float fVar1;
  long lVar2;
  long lVar3;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  float local_38;
  
  if ((*(byte *)(param_1 + 0x1c4) & 1) == 0) {
    local_70 = 0x3f800000;
    local_68 = 0;
    local_60 = 0x3f80000000000000;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0x3f800000;
    local_40 = *(undefined8 *)(param_1 + 0x1a4);
    lVar3 = -10;
    do {
      lVar2 = *(long *)(param_1 + 0x218 + lVar3 * 8);
      if ((lVar2 != 0) && (*(char *)(param_1 + 0x222 + lVar3) != '\0')) {
        fVar1 = *param_3;
        *param_3 = fVar1 + 1.0;
        local_38 = fVar1 + 1.0 + *(float *)(param_1 + 0x310);
        FUN_100ab5618(lVar2,param_2,&local_70);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  return;
}

