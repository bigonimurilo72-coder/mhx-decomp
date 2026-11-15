// FUN_08894658 @ 08894658 (size 820)

void FUN_08894658(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  
  if (*(char *)(DAT_08a27a00 + 0x24) != '\x03') {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 == 0) {
      if (*(ushort *)(param_1 + 0x314) < 0x11) {
        if (*(ushort *)(param_1 + 0x314) < 10) {
          *(undefined1 *)(param_1 + 0x26) = 2;
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
        else if (*(char *)(param_1 + 0x27) == '\0') {
          FUN_0880701c(param_1,3,1,0);
          FUN_08804544(param_1,0x30040);
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
        }
        else if (*(char *)(param_1 + 0xdb) != '\0') {
          FUN_0880701c(param_1,1,1,0);
          *(undefined1 *)(param_1 + 0x27) = 0;
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
      }
      else {
        FUN_0880701c(param_1,0,1,0);
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 < 2) {
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      if (*(char *)(param_1 + 0xdb) != '\0') {
        if (*(char *)(param_1 + 0x27) == '\0') {
          if (*(ushort *)(param_1 + 0x314) < 0x11) {
            FUN_0880701c(param_1,4,1,0);
            *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
          }
          else {
            *(byte *)(param_1 + 0x26) = bVar1 + 1;
            *(undefined1 *)(param_1 + 0x27) = 0;
          }
        }
        else {
          *(byte *)(param_1 + 0x26) = bVar1 + 1;
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
      }
    }
    else if ((bVar1 < 3) && (uVar3 = FUN_08895e6c(param_1), uVar3 < 5)) {
      if (uVar3 == 1) {
        FUN_0880701c(param_1,0x3a,1,0);
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (uVar3 == 2) {
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (uVar3 == 3) {
        FUN_0880701c(param_1,2,1,0);
        *(undefined1 *)(param_1 + 0x25) = 9;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (uVar3 == 4) {
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined1 *)(param_1 + 0x25) = 4;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        if (DAT_08a27852 == '\0') {
          *(undefined2 *)(param_1 + 0x316) = 6;
        }
        else {
          *(undefined2 *)(param_1 + 0x316) = 0xc;
        }
        FUN_0880701c(param_1,0x1a,1,0);
        *(undefined1 *)(param_1 + 0x25) = 6;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    if (*(short *)(param_1 + 0x66) != *(short *)(param_1 + 0x62)) {
      FUN_0880701c(param_1,0x14,1,0);
      *(undefined1 *)(param_1 + 0x25) = 5;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    FUN_08893224(param_1);
    FUN_08807100(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x25) = 8;
  *(undefined1 *)(param_1 + 0x26) = 1;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

