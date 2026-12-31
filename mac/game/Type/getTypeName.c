// hkTypeManager::Type::getTypeName() const  macOS 0x100851050

undefined8 FUN_100851050(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*param_1 == 6) {
    uVar1 = *(undefined8 *)(param_1 + 4);
  }
  return uVar1;
}

