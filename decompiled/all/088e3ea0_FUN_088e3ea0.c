// FUN_088e3ea0 @ 088e3ea0 (size 128)

void FUN_088e3ea0(int param_1)

{
  FUN_08804000();
  FUN_08804020(param_1);
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + 0x300;
  if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x74)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xbee66666;
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

