// std::vector<rglMesh_vertex, std::allocator<rglMesh_vertex>>::_M_default_append(unsigned long)  macOS 0x1008d7636

undefined8 * FUN_1008d7636(long *param_1,int *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_2;
    uVar1 = uVar2 - 1;
    if ((uVar1 & uVar2) == 0) {
      uVar4 = uVar1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = uVar3 % uVar2;
      }
    }
    puVar6 = *(undefined8 **)(*param_1 + uVar4 * 8);
    if (puVar6 != (undefined8 *)0x0) {
      for (puVar6 = (undefined8 *)*puVar6; puVar6 != (undefined8 *)0x0;
          puVar6 = (undefined8 *)*puVar6) {
        uVar5 = puVar6[1];
        if (uVar5 == uVar3) {
          if (*(int *)(puVar6 + 2) == *param_2) {
            return puVar6;
          }
        }
        else {
          if ((uVar1 & uVar2) == 0) {
            uVar5 = uVar5 & uVar1;
          }
          else if (uVar2 <= uVar5) {
            uVar5 = uVar5 % uVar2;
          }
          if (uVar5 != uVar4) {
            return (undefined8 *)0x0;
          }
        }
      }
    }
  }
  return (undefined8 *)0x0;
}

