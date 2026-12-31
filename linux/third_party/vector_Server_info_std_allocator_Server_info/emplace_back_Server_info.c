// void std::vector<Server_info, std::allocator<Server_info>>::emplace_back<Server_info>(Server_info&&)  Linux 0xe9d6a0

/* void std::vector<Server_info, std::allocator<Server_info>
   >::emplace_back<Server_info>(Server_info&&) */

void __thiscall
std::vector<Server_info,std::allocator<Server_info>>::emplace_back<Server_info>
          (vector<Server_info,std::allocator<Server_info>> *this,Server_info *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  rglString *this_00;
  undefined8 uVar3;
  long lVar4;
  
  this_00 = *(rglString **)(this + 8);
  if (this_00 == *(rglString **)(this + 0x10)) {
    _M_emplace_back_aux<Server_info>(this,param_1);
    return;
  }
  lVar4 = 0;
  if (this_00 != (rglString *)0x0) {
    rglString::rglString(this_00,(rglString *)param_1);
    *(undefined4 *)(this_00 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(this_00 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(this_00 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(this_00 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined8 *)(this_00 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
                    /* try { // try from 00e9d722 to 00e9d726 has its CatchHandler @ 00e9d873 */
    rglString::rglString(this_00 + 0xb0,(rglString *)(param_1 + 0xb0));
                    /* try { // try from 00e9d738 to 00e9d73c has its CatchHandler @ 00e9d8a8 */
    rglString::rglString(this_00 + 0x148,(rglString *)(param_1 + 0x148));
                    /* try { // try from 00e9d74e to 00e9d752 has its CatchHandler @ 00e9d8a3 */
    rglString::rglString(this_00 + 0x1e0,(rglString *)(param_1 + 0x1e0));
                    /* try { // try from 00e9d761 to 00e9d765 has its CatchHandler @ 00e9d878 */
    rglString::rglString(this_00 + 0x278,(rglString *)(param_1 + 0x278));
    uVar1 = *(undefined4 *)(param_1 + 0x340);
    *(undefined4 *)(this_00 + 0x310) = *(undefined4 *)(param_1 + 0x310);
    *(undefined4 *)(this_00 + 0x314) = *(undefined4 *)(param_1 + 0x314);
    *(undefined4 *)(this_00 + 0x318) = *(undefined4 *)(param_1 + 0x318);
    *(undefined4 *)(this_00 + 0x31c) = *(undefined4 *)(param_1 + 0x31c);
    *(undefined4 *)(this_00 + 800) = *(undefined4 *)(param_1 + 800);
    uVar2 = *(undefined4 *)(param_1 + 0x324);
    *(undefined8 *)(this_00 + 0x330) = 0;
    *(undefined8 *)(this_00 + 0x338) = 0;
    *(undefined8 *)(this_00 + 0x328) = 0;
    *(undefined4 *)(this_00 + 0x324) = uVar2;
    *(undefined8 *)(this_00 + 0x328) = *(undefined8 *)(param_1 + 0x328);
    *(undefined8 *)(param_1 + 0x328) = 0;
    uVar3 = *(undefined8 *)(this_00 + 0x330);
    *(undefined8 *)(this_00 + 0x330) = *(undefined8 *)(param_1 + 0x330);
    *(undefined8 *)(param_1 + 0x330) = uVar3;
    uVar3 = *(undefined8 *)(this_00 + 0x338);
    *(undefined8 *)(this_00 + 0x338) = *(undefined8 *)(param_1 + 0x338);
    *(undefined8 *)(param_1 + 0x338) = uVar3;
    *(undefined4 *)(this_00 + 0x340) = uVar1;
    *(undefined4 *)(this_00 + 0x344) = *(undefined4 *)(param_1 + 0x344);
    lVar4 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar4 + 0x348;
  return;
}

