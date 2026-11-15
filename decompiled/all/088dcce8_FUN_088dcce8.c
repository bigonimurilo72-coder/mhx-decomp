// FUN_088dcce8 @ 088dcce8 (size 712)

void FUN_088dcce8(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  if (*(short *)(param_1 + 0x70) != 0) goto LAB_088dce38;
  iVar4 = param_1 + 0x2c;
  if (*(int *)(param_1 + 0x84) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x70) = 1;
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x14c);
  if ((*(char *)(param_1 + 0x25) == '\x03') && ((uVar1 & 1) == 0)) {
    *(undefined2 *)(param_1 + 0x9c) = 1;
LAB_088dcd74:
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(ushort *)(param_1 + 0x14c) = uVar1 & 0xfffe;
    FUN_08952de8(1,iVar4,*(undefined2 *)(param_1 + 0x66));
    FUN_08952f40(0x3f000000,iVar4,5);
    uVar2 = *(ushort *)(param_1 + 0x2c4);
  }
  else {
    if (*(char *)(param_1 + 0x25) == '\x04') {
      *(undefined2 *)(param_1 + 0x9c) = 1;
      goto LAB_088dcd74;
    }
    *(undefined2 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
    uVar2 = *(ushort *)(param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = uVar1 | 1;
  }
  *(undefined2 *)(param_1 + 0x70) = 1;
  *(ushort *)(param_1 + 0x2c4) = uVar2 & 0xfffe;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  FUN_0880701c(param_1,0x12,0,0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_08952de8(1,iVar4,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f000000,iVar4,5);
  FUN_0880462c(param_1,0x10072,iVar4);
LAB_088dce38:
  FUN_08807100(param_1);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  FUN_0880e168(param_1);
  if (*(short *)(param_1 + 0x9c) == 1) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_088184e0(&DAT_089f2a00,2);
      fVar5 = *(float *)(param_1 + 0x10);
    }
    else {
      FUN_088184e0(&DAT_089f2a00,4);
      fVar5 = *(float *)(param_1 + 0x10);
    }
  }
  else if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    fVar5 = *(float *)(param_1 + 0x10);
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_08952de8(1,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    FUN_08952f40(0x3f000000,param_1 + 0x2c,5);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_088184e0(&DAT_089f2a00,2);
      fVar5 = *(float *)(param_1 + 0x10);
    }
    else {
      FUN_088184e0(&DAT_089f2a00,4);
      fVar5 = *(float *)(param_1 + 0x10);
    }
  }
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (599 < uVar3) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

