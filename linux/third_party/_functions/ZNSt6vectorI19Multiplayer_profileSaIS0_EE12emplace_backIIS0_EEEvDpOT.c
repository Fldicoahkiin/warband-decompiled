// __ZNSt6vectorI19Multiplayer_profileSaIS0_EE12emplace_backIIS0_EEEvDpOT_  Linux 0xf4a570

/* void std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>
   >::emplace_back<Multiplayer_profile>(Multiplayer_profile&&) */

void __thiscall
std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::
emplace_back<Multiplayer_profile>
          (vector<Multiplayer_profile,std::allocator<Multiplayer_profile>> *this,
          Multiplayer_profile *param_1)

{
  rglString *this_00;
  undefined8 uVar1;
  long lVar2;
  
  this_00 = *(rglString **)(this + 8);
  if (this_00 == *(rglString **)(this + 0x10)) {
    _M_emplace_back_aux<Multiplayer_profile>(this,param_1);
    return;
  }
  lVar2 = 0;
  if (this_00 != (rglString *)0x0) {
    rglString::rglString(this_00,(rglString *)param_1);
    *(undefined4 *)(this_00 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(this_00 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined8 *)(this_00 + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(this_00 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(this_00 + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    uVar1 = *(undefined8 *)(param_1 + 0xb8);
    *(undefined8 *)(this_00 + 200) = 0;
    *(undefined8 *)(this_00 + 0xd0) = 0;
    *(undefined8 *)(this_00 + 0xc0) = 0;
    *(undefined8 *)(this_00 + 0xb8) = uVar1;
    *(undefined8 *)(this_00 + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = 0;
    uVar1 = *(undefined8 *)(this_00 + 200);
    *(undefined8 *)(this_00 + 200) = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(param_1 + 200) = uVar1;
    uVar1 = *(undefined8 *)(this_00 + 0xd0);
    *(undefined8 *)(this_00 + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xd0) = uVar1;
    *(undefined8 *)(this_00 + 0xd8) = 0;
    *(undefined8 *)(this_00 + 0xe0) = 0;
    *(undefined8 *)(this_00 + 0xe8) = 0;
    *(undefined8 *)(this_00 + 0xd8) = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(param_1 + 0xd8) = 0;
    uVar1 = *(undefined8 *)(this_00 + 0xe0);
    *(undefined8 *)(this_00 + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0xe0) = uVar1;
    uVar1 = *(undefined8 *)(this_00 + 0xe8);
    *(undefined8 *)(this_00 + 0xe8) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xe8) = uVar1;
    *(undefined4 *)(this_00 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(this_00 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(this_00 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(this_00 + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(this_00 + 0x100) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(this_00 + 0x104) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(this_00 + 0x108) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(this_00 + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
    *(undefined4 *)(this_00 + 0x110) = *(undefined4 *)(param_1 + 0x110);
    lVar2 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar2 + 0x118;
  return;
}

