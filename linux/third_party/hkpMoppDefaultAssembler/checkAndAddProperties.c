// hkpMoppDefaultAssembler::checkAndAddProperties(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Linux 0x12cb050

/* hkpMoppDefaultAssembler::checkAndAddProperties(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&) */

void __thiscall
hkpMoppDefaultAssembler::checkAndAddProperties
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3)

{
  int iVar1;
  
  if (*(long *)param_1 == 0) {
    if (*(int *)(param_3 + 0x44) == 0) {
      iVar1 = *(int *)(param_3 + 0x40);
      if (iVar1 == 0) {
        return;
      }
      goto LAB_012cb073;
    }
  }
  else if ((*(int *)(param_3 + 0x44) == 0) && (*(int *)(param_2 + 0x44) != 0)) {
    iVar1 = *(int *)(param_3 + 0x40);
LAB_012cb073:
    addProperty(this,0,iVar1);
    return;
  }
  return;
}

