// rglCombo_button::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  macOS 0x100958592

void FUN_100958592(long param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *(byte *)(param_1 + 0x318);
  bVar2 = bVar1 ^ 1;
  *(uint *)(param_1 + 0x314) = (uint)bVar2;
  *(byte *)(param_1 + 0x21c) = bVar2;
  *(byte *)(param_1 + 0x21b + (ulong)(bVar2 != 0) * 2) = bVar1;
  *(undefined1 *)(param_1 + 0x21b + (ulong)bVar1 * 2) = 0;
  FUN_10092d04c();
  return;
}

