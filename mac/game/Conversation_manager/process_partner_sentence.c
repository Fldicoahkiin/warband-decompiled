// Conversation_manager::process_partner_sentence()  macOS 0x100908e36

void FUN_100908e36(long param_1)

{
  uint uVar1;
  int local_2c;
  
  FUN_100908eca(param_1,param_1 + 0x2a030,1,&local_2c,0);
  if (0 < local_2c) {
    do {
      uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x130 + (long)*(int *)(param_1 + 0x2a030) * 0x328);
      FUN_100909318(param_1,(long)*(int *)(param_1 + 0x2a030),*(undefined4 *)(param_1 + 0x2a034));
      if ((uVar1 & 0x40000) == 0) {
        return;
      }
      FUN_100908eca(param_1,param_1 + 0x2a030,1,&local_2c,0);
    } while (0 < local_2c);
  }
  return;
}

