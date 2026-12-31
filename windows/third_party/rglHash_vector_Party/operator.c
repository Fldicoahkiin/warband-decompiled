// rglHash_vector<Party>::operator[](unsigned int)  Windows 0x4a6120

int __thiscall FUN_004a6120(int param_1,uint param_2)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x138e0) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_2);
  }
  uVar1 = FUN_004a1f70(param_2);
  return (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x138d4) + ((int)uVar1 >> 4) * 4);
}

