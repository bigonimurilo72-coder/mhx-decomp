// FUN_0887f7d0 @ 0887f7d0 (size 300)

void FUN_0887f7d0(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    uVar1 = FUN_088058ac(param_1);
    if (uVar1 == *(ushort *)(param_1 + 0x66)) {
      fVar2 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar2;
      if (fVar2 < 2.1474836e+09) {
        uVar1 = (uint)fVar2;
      }
      else {
        uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
      }
      if (0x2d < uVar1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x25) = 5;
        FUN_0880701c(param_1,0xe,1,0x10);
      }
    }
    else if (*(ushort *)(param_1 + 0x66) == 0xc000) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      FUN_0880701c(param_1,8,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 2;
      FUN_0880701c(param_1,9,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

