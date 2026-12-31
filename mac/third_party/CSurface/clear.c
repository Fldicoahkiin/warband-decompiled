// nv_dds::CSurface::clear()  macOS 0x100aadce0

void FUN_100aadce0(long param_1)

{
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

