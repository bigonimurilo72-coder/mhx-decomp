// FUN_0888a22c @ 0888a22c (size 556)

void FUN_0888a22c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined1 auStack_20 [16];
  
  if (*(short *)(*(int *)(param_1 + 0xac) + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  iVar2 = FUN_088041e8(0x3f800000,param_1);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(param_1 + 0x25);
    if (bVar1 == 0) {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x13 < uVar3) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
        FUN_0880701c(param_1,*(undefined1 *)(param_1 + 0x70),1,0x10);
        FUN_08807100(param_1);
        if (2 < *(byte *)(param_1 + 0x70)) {
          *(undefined1 *)(param_1 + 0x25) = 1;
          *(undefined1 *)(param_1 + 0x31d) = 1;
          if (DAT_08a27852 == '\0') {
            *(undefined2 *)(param_1 + 0x316) = 4;
          }
          else {
            *(undefined2 *)(param_1 + 0x316) = 6;
          }
          *(undefined4 *)(param_1 + 0x48) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
          FUN_08804544(param_1,0x3000a);
        }
      }
    }
    else if (bVar1 < 2) {
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        *(undefined1 *)(param_1 + 0x25) = 2;
      }
    }
    else if (bVar1 < 3) {
      FUN_0880e1d0(param_1);
      if (((*(ushort *)(param_1 + 0x14e) & 4) == 0) && ((*(ushort *)(param_1 + 0x14e) & 8) == 0)) {
        uVar4 = *(undefined4 *)(param_1 + 0xac);
      }
      else {
        *(undefined1 *)(param_1 + 0x24) = 2;
        *(undefined1 *)(param_1 + 0x25) = 0;
        uVar4 = *(undefined4 *)(param_1 + 0xac);
      }
      iVar2 = FUN_0880bf68(param_1,uVar4,auStack_20);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 2;
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 2;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

