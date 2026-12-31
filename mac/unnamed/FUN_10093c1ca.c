// FUN_10093c1ca  macOS 0x10093c1ca

undefined8 FUN_10093c1ca(long param_1,long *param_2)

{
  (**(code **)(*param_2 + 0x50))(param_2);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 4);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x778);
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_101465194);
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_101465198);
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_101465188);
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_10146518c);
  (**(code **)(*param_2 + 0x30))(param_2,&DAT_101465190);
  FUN_10093c69c(param_1,param_2);
  FUN_10093c9f6(&DAT_10145d720,param_2);
  FUN_10093ca62(param_1 + 0x14178,param_2);
  FUN_10093caf8(param_1 + 0x14190,param_2);
  FUN_10093cb4e(param_1,param_2);
  FUN_10093cbb0(param_1,param_2);
  FUN_10093cc14(param_1,param_2);
  FUN_10093cc78(param_1,param_2);
  FUN_10093ccda(param_1,param_2);
  FUN_10093cd3e(param_1,param_2);
  FUN_10093cd9c(param_1,param_2);
  FUN_10093cf24(param_1 + 0x830,param_2);
  FUN_10093d034(param_1,param_2);
  FUN_10093d0be(param_1,param_2);
  (**(code **)(*param_2 + 0x50))
            (param_2,*(long *)(param_1 + 0x141a8) + 0x600 + (long)*(int *)(param_1 + 0x74c) * 0x1070
            );
  (**(code **)(*param_2 + 0x50))
            (param_2,*(long *)(param_1 + 0x141a8) + 0x608 + (long)*(int *)(param_1 + 0x74c) * 0x1070
            );
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x758);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x760);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x75c);
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0x764);
  return 0;
}

