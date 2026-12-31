// rglGraphics_context::set_alpha_test_mode(int)  Linux 0xe4df60

/* rglGraphics_context::set_alpha_test_mode(int) */

void __thiscall rglGraphics_context::set_alpha_test_mode(rglGraphics_context *this,int param_1)

{
  if ((*(int *)(this + 0x48) != param_1) && (param_1 != 0)) {
    if (param_1 == 1) {
      *(undefined4 *)(this + 0x510) = 0x3d000000;
    }
    else if (param_1 == 2) {
      *(undefined4 *)(this + 0x510) = 0x3f080000;
    }
    else {
      *(undefined4 *)(this + 0x510) = 0x3f7b0000;
    }
  }
  *(int *)(this + 0x48) = param_1;
  return;
}

