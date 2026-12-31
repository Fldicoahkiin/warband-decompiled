// Notes_window::activate()  macOS 0x100960858

void FUN_100960858(long param_1)

{
  *(undefined8 *)(param_1 + 0x238) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x240) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
  *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
  FUN_10096108a(param_1,*(undefined4 *)(DAT_1018450c0 + 0x1447c),
                *(undefined4 *)(DAT_1018450c0 + 0x14480));
  return;
}

