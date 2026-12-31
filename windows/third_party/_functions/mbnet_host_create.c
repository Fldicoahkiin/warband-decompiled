// _mbnet_host_create  Windows 0x4976c0

int * FUN_004976c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00624936(0x101c);
  iVar2 = FUN_00498920(param_1);
  *piVar1 = iVar2;
  iVar2 = FUN_004989b0(param_1);
  piVar1[1] = iVar2;
  if ((*piVar1 == -1) || (iVar2 == -1)) {
    FUN_00624159(piVar1);
    return (int *)0x0;
  }
  FUN_004989e0(*piVar1,1,1);
  FUN_004989e0(*piVar1,2,1);
  FUN_004989e0(*piVar1,3,0x40000);
  FUN_004989e0(*piVar1,4,0x40000);
  if (param_1 != (int *)0x0) {
    piVar1[2] = *param_1;
    piVar1[3] = param_1[1];
  }
  piVar1[4] = 0;
  piVar1[0x406] = 0;
  *(undefined2 *)(piVar1 + 5) = 0;
  return piVar1;
}

