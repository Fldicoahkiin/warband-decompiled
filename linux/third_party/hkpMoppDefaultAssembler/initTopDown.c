// hkpMoppDefaultAssembler::initTopDown(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  Linux 0x12ca070

/* hkpMoppDefaultAssembler::initTopDown(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&) */

void __thiscall
hkpMoppDefaultAssembler::initTopDown
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3,hkpMoppAssemblerRescaleCommand *param_4)

{
  if (param_1[0x3e] == (hkpMoppTreeNode)0x1) {
    recalcRescale(this,param_2,param_3,param_4);
  }
  calcReoffset(this,param_1,param_2,param_3);
  return;
}

