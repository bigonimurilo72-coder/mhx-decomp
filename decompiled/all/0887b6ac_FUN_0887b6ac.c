// FUN_0887b6ac @ 0887b6ac (size 308)

void FUN_0887b6ac(int param_1)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x14) + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar2;
  if (fVar2 < 2.1474836e+09) {
    uVar1 = (uint)fVar2;
  }
  else {
    uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
  }
  if (0x1e < uVar1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar1 = FUN_088058ac(param_1);
    if ((uVar1 != *(ushort *)(param_1 + 0x66)) &&
       (uVar1 = FUN_08922efc(&DAT_08a27878), uVar1 % 0xc == 0)) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined2 *)(param_1 + 0x66) = 0x4000;
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined4 *)(param_1 + 0x44) = 0x3e800000;
        FUN_0880701c(param_1,1,0,0x10);
      }
      else {
        *(undefined2 *)(param_1 + 0x66) = 0xc000;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0xbe800000;
        FUN_0880701c(param_1,0,0,0x10);
      }
    }
  }
  return;
}

