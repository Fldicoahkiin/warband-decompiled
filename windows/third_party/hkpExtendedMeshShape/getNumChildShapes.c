// hkpExtendedMeshShape::getNumChildShapes() const  Windows 0x671dd0

int __fastcall thunk_FUN_006668d0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = (**(code **)(*param_1 + 8))(); iVar1 != -1;
      iVar1 = (**(code **)(*param_1 + 0xc))(iVar1)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

