// rglOutput_binary_file_stream_auto_flush::operator<<(unsigned int const&)  Windows 0x541b50

int __thiscall FUN_00541b50(int param_1,byte *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  
  if (*(char *)(param_1 + 0x139) != '\0') {
    bVar3 = *param_2;
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uint)bVar3;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,(uint)bVar3);
    bVar3 = param_2[1];
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uint)bVar3;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,(uint)bVar3);
    bVar3 = param_2[2];
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uint)bVar3;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,(uint)bVar3);
    bVar3 = param_2[3];
    puVar1 = (uint *)(param_1 + 0x140);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uint)bVar3;
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)CARRY4(uVar2,(uint)bVar3);
    _fwrite(param_2,4,1,*(FILE **)(param_1 + 0x134));
  }
  return param_1;
}

