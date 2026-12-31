// FUN_004167d0  Windows 0x4167d0

float10 FUN_004167d0(int param_1)

{
  char *_String;
  double dVar1;
  float local_4;
  
  local_4 = 1.0;
  if (*(int *)(param_1 + 0xc) != 0) {
    _String = (char *)FUN_00452f30();
    dVar1 = _atof(_String);
    local_4 = (float)dVar1;
  }
  return (float10)local_4;
}

