// hkpMoppDefaultAssembler::shouldAssemble(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&)  Windows 0x72aa40

/* WARNING: Variable defined which should be unmapped: param_1 */

undefined4 __thiscall FUN_0072aa40(void *this,undefined1 *param_1,int param_2,int *param_3)

{
  if ((*(int *)(param_2 + 8) < 0x16) || (*(int *)((int)this + 0x18) < *param_3)) {
    *param_1 = 1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

