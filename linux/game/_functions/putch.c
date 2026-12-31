// putch(int)  Linux 0xe22230

/* putch(int) */

void putch(int param_1)

{
  _IO_putc(param_1,stdout);
  return;
}

