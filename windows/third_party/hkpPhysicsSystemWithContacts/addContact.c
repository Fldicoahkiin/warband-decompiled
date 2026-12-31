// hkpPhysicsSystemWithContacts::addContact(hkpSerializedAgentNnEntry*)  Windows 0x744a60

void __thiscall FUN_00744a60(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
    if (*(uint *)(param_1 + 0x48) == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0x44),4);
    }
    *(int *)(*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48) * 4) = param_2;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return;
}

