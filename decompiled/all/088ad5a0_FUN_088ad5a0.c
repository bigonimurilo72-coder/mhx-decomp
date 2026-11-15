// FUN_088ad5a0 @ 088ad5a0 (size 300)

void FUN_088ad5a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    uVar1 = 0xf;
    if (*(char *)(param_1 + 0x78) == '\0') {
      uVar1 = 0xc;
    }
    iVar2 = FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),uVar1);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    if (*(char *)(param_1 + 0x78) == '\x01') {
      iVar3 = *(int *)(param_1 + 0x70);
      if ((*(char *)(iVar3 + 0x25) == '\x06') && (*(char *)(iVar3 + 0x27) == '\x01')) {
        if (*(short *)(iVar3 + 0x66) == -0x4000) {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 8.0;
        }
        else {
          *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 8.0;
        }
        if (DAT_08a27852 == '\0') {
          *(undefined2 *)(param_1 + 0x316) = 8;
        }
        else {
          *(undefined2 *)(param_1 + 0x316) = 0xc;
        }
      }
      else if (DAT_08a27852 == '\0') {
        *(undefined2 *)(param_1 + 0x316) = 6;
      }
      else {
        *(undefined2 *)(param_1 + 0x316) = 10;
      }
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x38);
  }
  return;
}

