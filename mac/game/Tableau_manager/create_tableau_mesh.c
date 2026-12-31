// Tableau_manager::create_tableau_mesh(int const&, int const&)  macOS 0x10095e87c

void * FUN_10095e87c(long *param_1,int *param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar1);
  FUN_1008d9230(pvVar1);
  FUN_10095e974(param_1);
  lVar2 = FUN_10095e9cc((long)*param_2 * 0x188 + *param_1,param_3);
  *(int *)(lVar2 + 0x198) = *param_2;
  FUN_1008d7250(pvVar1,lVar2);
  return pvVar1;
}

