// rglGraphics_context::restore_sampler_states()  Linux 0xe4f0a0

/* rglGraphics_context::restore_sampler_states() */

void __thiscall rglGraphics_context::restore_sampler_states(rglGraphics_context *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  rglGraphics_context *prVar4;
  rglGraphics_context *prVar5;
  
  prVar5 = this + 0x1d8;
  prVar4 = this + 0x158;
  do {
    if (*(void **)prVar4 != (void *)0x0) {
      ::operator_delete(*(void **)prVar4);
      *(undefined8 *)prVar4 = 0;
    }
    prVar4 = prVar4 + 8;
  } while (prVar4 != prVar5);
  do {
    if (*(void **)prVar5 != (void *)0x0) {
      ::operator_delete(*(void **)prVar5);
      *(undefined8 *)prVar5 = 0;
    }
    prVar5 = prVar5 + 8;
  } while (this + 0x200 != prVar5);
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x1d8) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x1e0) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x1e8) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x1f0) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 1;
  puVar1[1] = 1;
  puVar1[2] = 1;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x1f8) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 1;
  puVar1[1] = 1;
  puVar1[2] = 0;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 400) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x1a8) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 1;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x1b0) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 0;
  puVar1[3] = 4;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x1b8) = puVar1;
  puVar1 = ::operator_new(0x1c);
  uVar2 = rgl_config._60_4_;
  *puVar1 = 3;
  puVar1[1] = 2;
  puVar1[2] = 2;
  if ((uVar2 == 0) || (this[0xec] == (rglGraphics_context)0x0)) {
    *puVar1 = 2;
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  puVar1[4] = uVar2;
  puVar1[3] = 1;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x1a0) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 1;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x1c0) = puVar1;
  puVar1 = ::operator_new(0x1c);
  uVar2 = rgl_config._60_4_;
  *puVar1 = 3;
  puVar1[1] = 2;
  puVar1[2] = 2;
  if ((uVar2 == 0) || (this[0xec] == (rglGraphics_context)0x0)) {
    *puVar1 = 2;
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  puVar1[3] = 3;
  puVar1[4] = uVar2;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x1c8) = puVar1;
  puVar1 = ::operator_new(0x1c);
  uVar2 = rgl_config._60_4_;
  *puVar1 = 3;
  puVar1[1] = 2;
  puVar1[2] = 2;
  if ((uVar2 == 0) || (this[0xec] == (rglGraphics_context)0x0)) {
    *puVar1 = 2;
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  puVar1[3] = 3;
  puVar1[4] = uVar2;
  puVar1[5] = 0xbf800000;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x1d0) = puVar1;
  puVar1 = ::operator_new(0x1c);
  uVar2 = rgl_config._60_4_;
  *puVar1 = 3;
  puVar1[1] = 2;
  puVar1[2] = 2;
  if ((uVar2 == 0) || (this[0xec] == (rglGraphics_context)0x0)) {
    *puVar1 = 2;
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  puVar1[4] = uVar2;
  puVar1[3] = 1;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x168) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x158) = puVar1;
  puVar1 = ::operator_new(0x1c);
  uVar2 = rgl_config._60_4_;
  uVar3 = 0;
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  if (uVar2 != 0) {
    uVar3 = ~-(uint)(this[0xec] == (rglGraphics_context)0x0) & 4;
  }
  puVar1[4] = uVar3;
  puVar1[3] = 1;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined4 **)(this + 0x160) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 1;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x170) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 1;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x178) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x180) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x188) = puVar1;
  puVar1 = ::operator_new(0x1c);
  *puVar1 = 2;
  puVar1[1] = 2;
  puVar1[2] = 2;
  puVar1[3] = 3;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)(puVar1 + 6) = 0;
  *(undefined4 **)(this + 0x198) = puVar1;
  if (rgl_HLSL_mode != 0) {
    this[0xfb8] = (rglGraphics_context)0x1;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  return;
}

