// FUN_08839838 @ 08839838 (size 340)

void FUN_08839838(int param_1,char param_2)

{
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x50));
  if (param_2 != '\0') {
    if ((*(byte *)(param_1 + 0x361) & 1) == 0) {
      if (param_2 == '\x01') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x690) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x870) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x960) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xa50) = 0;
      }
      if (param_2 == '\x02') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x780) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xb40) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xc30) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xd20) = 0;
      }
    }
    else {
      if (param_2 == '\x01') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x10e0) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x12c0) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x13b0) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x14a0) = 0;
      }
      if (param_2 == '\x02') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x11d0) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1590) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1680) = 0;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 6000) = 0;
      }
    }
  }
  return;
}

