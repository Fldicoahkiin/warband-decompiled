// FUN_00e222f0  Linux 0xe222f0

void FUN_00e222f0(long param_1,undefined8 *param_2)

{
  long in_FS_OFFSET;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(param_1 + 0x1378) = *param_2;
  *(undefined8 *)(param_1 + 0x1380) = param_2[1];
  *(undefined8 *)(param_1 + 5000) = param_2[2];
  *(undefined8 *)(param_1 + 0x1390) = param_2[3];
  *(undefined8 *)(param_1 + 0x1398) = param_2[4];
  *(undefined8 *)(param_1 + 0x13a0) = param_2[5];
  *(undefined8 *)(param_1 + 0x13a8) = param_2[6];
  local_48 = *(undefined4 *)(param_1 + 0x13a8);
  *(undefined8 *)(param_1 + 0x13b0) = param_2[7];
  local_44 = *(undefined4 *)(param_1 + 0x13ac);
  local_40 = *(undefined4 *)(param_1 + 0x13b0);
  local_38 = *(uint *)(param_1 + 0x1398) ^ 0x80000000;
  local_34 = *(uint *)(param_1 + 0x139c) ^ 0x80000000;
  local_30 = *(uint *)(param_1 + 0x13a0) ^ 0x80000000;
  local_28 = *(undefined4 *)(param_1 + 5000);
  local_24 = *(undefined4 *)(param_1 + 0x138c);
  local_20 = *(undefined4 *)(param_1 + 0x1390);
  FMOD::System::set3DListenerAttributes
            ((int)*(undefined8 *)(param_1 + 0x1018),(FMOD_VECTOR *)0x0,(FMOD_VECTOR *)&local_48,
             (FMOD_VECTOR *)0x0,(FMOD_VECTOR *)&local_38);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

