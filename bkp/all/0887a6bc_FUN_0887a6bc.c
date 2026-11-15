// FUN_0887a6bc @ 0887a6bc (size 252)

void FUN_0887a6bc(int param_1)

{
  undefined4 uVar1;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar1 = 0xbe4ccccd;
    }
    else {
      uVar1 = 0x3e4ccccd;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_0880701c(param_1,2,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
      *(undefined1 *)(param_1 + 0x25) = 3;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    if ((*(ushort *)(param_1 + 0x14e) & 0x20) == 0) {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + DAT_089ef680 * -0.15;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}

