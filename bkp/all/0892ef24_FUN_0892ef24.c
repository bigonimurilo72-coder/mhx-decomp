// FUN_0892ef24 @ 0892ef24 (size 524)

void FUN_0892ef24(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_088040d8();
  if (*(float *)(param_1 + 0x30) <=
      *(float *)(&DAT_089ba718 + (*(byte *)(param_1 + 0x6b) & 0xf) * 0xc)) {
    local_30 = *(undefined4 *)(param_1 + 0x2c);
    local_2c = *(float *)(&DAT_089ba718 + (*(byte *)(param_1 + 0x6b) & 0xf) * 0xc) - 10.0;
    local_28 = *(undefined4 *)(param_1 + 0x34);
    FUN_0894dd34(0xa1,&local_30,0);
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  *(undefined2 *)(param_1 + 0x316) = 2;
  if (*(char *)(DAT_08a27a00 + 0x69) == '\0') {
    uVar1 = FUN_088216b0(&DAT_08a27828);
    if ((uVar1 & 8) == 0) {
      sVar4 = *(short *)(param_1 + 0x316);
    }
    else if (*(float *)(DAT_08a27a00 + 0x30) + 10.0 <= *(float *)(param_1 + 0x30)) {
      if (*(float *)(param_1 + 0x2c) - 10.0 <= *(float *)(DAT_08a27a00 + 0x2c) + 6.0) {
        if (*(float *)(DAT_08a27a00 + 0x2c) - 6.0 <= *(float *)(param_1 + 0x2c) + 10.0) {
          *(undefined2 *)(param_1 + 0x316) = 0;
          sVar4 = *(short *)(param_1 + 0x316);
        }
        else {
          sVar4 = *(short *)(param_1 + 0x316);
        }
      }
      else {
        sVar4 = *(short *)(param_1 + 0x316);
      }
    }
    else {
      sVar4 = *(short *)(param_1 + 0x316);
    }
  }
  else {
    sVar4 = *(short *)(param_1 + 0x316);
  }
  if (sVar4 == 0) {
    iVar2 = FUN_08840a34(DAT_08a27a00);
    if (iVar2 == 0) {
      cVar3 = *(char *)(param_1 + 799);
    }
    else {
      if ((*(char *)(DAT_08a27a00 + 0x324) == '\0') &&
         (iVar2 = FUN_0880bf68(param_1,DAT_08a27a00,auStack_40), iVar2 != 0)) {
        *(undefined1 *)(param_1 + 799) = 1;
      }
      cVar3 = *(char *)(param_1 + 799);
    }
  }
  else {
    cVar3 = *(char *)(param_1 + 799);
  }
  if (cVar3 != '\0') {
    local_24 = *(undefined4 *)(param_1 + 0x2c);
    local_20 = *(undefined4 *)(param_1 + 0x30);
    local_1c = *(undefined4 *)(param_1 + 0x34);
    FUN_0894dd34(0xa1,&local_24,0);
    *(undefined1 *)(param_1 + 0x24) = 2;
    return;
  }
  iVar2 = FUN_088041e8(0x42700000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

