// FUN_0883ca5c @ 0883ca5c (size 332)

void FUN_0883ca5c(int param_1,char param_2)

{
  byte bVar1;
  
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x50));
  bVar1 = *(byte *)(param_1 + 0x3d7);
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      if (param_2 == '\x01') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1e0) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x3c0) = 0;
      }
      if (param_2 == '\x02') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x690) = 1;
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x4b0) = 0;
      }
    }
  }
  else if ((3 < bVar1) && (bVar1 < 5)) {
    if (param_2 == '\x01') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x3c0) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xa50) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xc30) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x5a0) = 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xb40) = 1;
    }
    if (param_2 == '\x02') {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x4b0) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x780) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x960) = 0;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x870) = 1;
    }
  }
  return;
}

