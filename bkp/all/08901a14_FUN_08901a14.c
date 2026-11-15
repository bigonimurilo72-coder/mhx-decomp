// FUN_08901a14 @ 08901a14 (size 608)

void FUN_08901a14(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  float fVar3;
  
  FUN_088078bc();
  if (*(char *)(DAT_08a27a00 + 0x24) != '\x03') {
    if (*(byte *)(param_1 + 0x26) == 0) {
      if (*(ushort *)(param_1 + 0x314) < 0x11) {
        FUN_0880701c(param_1,1,0,0);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      else {
        FUN_0880701c(param_1,0,0,0);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
      FUN_0880da90(0x41880000,0x41500000,0,0,0,0,0,param_1,param_1 + 0x14c);
      FUN_08804544(param_1,0x300b5);
    }
    else if (*(byte *)(param_1 + 0x26) < 2) {
      fVar3 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar3;
      if (fVar3 < 2.1474836e+09) {
        uVar2 = (uint)fVar3;
      }
      else {
        uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
      }
      if (0x1e < uVar2) {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar2 = FUN_0890100c(param_1);
        if (uVar2 < 5) {
          if (uVar2 == 1) {
            *(undefined1 *)(param_1 + 0x25) = 6;
          }
          else if (uVar2 == 2) {
            *(undefined1 *)(param_1 + 0x25) = 5;
          }
          else if (uVar2 == 3) {
            *(undefined1 *)(param_1 + 0x25) = 4;
          }
          else if (uVar2 == 4) {
            *(undefined1 *)(param_1 + 0x25) = 3;
          }
          else {
            *(undefined1 *)(param_1 + 0x25) = 7;
          }
        }
      }
    }
    uVar1 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar1;
    if (*(short *)(param_1 + 0x66) != *(short *)(param_1 + 0x62)) {
      FUN_0880701c(param_1,0x15,1,0);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 10;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

