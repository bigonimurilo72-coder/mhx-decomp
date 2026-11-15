// FUN_088de9bc @ 088de9bc (size 708)

void FUN_088de9bc(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  iVar4 = *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x78) == 0) {
    if (*(short *)(iVar4 + 0x9c) == 1) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
      FUN_08952de8(1,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08952f40(0x3f000000,param_1 + 0x2c,5);
      uVar1 = *(ushort *)(param_1 + 0x2c4);
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbd9fbe77;
      uVar1 = *(ushort *)(param_1 + 0x2c4);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    }
    *(undefined4 *)(param_1 + 0x78) = 1;
    *(ushort *)(param_1 + 0x2c4) = uVar1 & 0xfffe;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 0;
    FUN_0880701c(param_1,0,0,0);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x80) * 0x14 + 0x14;
  fVar5 = (float)iVar2;
  if (iVar2 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  if (fVar5 <= *(float *)(param_1 + 0x14)) {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    iVar2 = *(int *)(param_1 + 0x7c);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + DAT_089ef680;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34) = 0;
  }
  FUN_0880e168(param_1);
  FUN_08807100(param_1);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (*(short *)(iVar4 + 0x9c) == 1) {
    iVar4 = *(int *)(param_1 + 0x7c);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    if (iVar4 != 0) {
      *(ushort *)(iVar4 + 0x324) = *(ushort *)(iVar4 + 0x324) & 0xfffe;
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
  }
  else {
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      fVar5 = *(float *)(param_1 + 0x10);
      goto LAB_088dec04;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_08952de8(1,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    FUN_08952f40(0x3f000000,param_1 + 0x2c,5);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    iVar4 = *(int *)(param_1 + 0x7c);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    if (iVar4 != 0) {
      *(ushort *)(iVar4 + 0x324) = *(ushort *)(iVar4 + 0x324) & 0xfffe;
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
  }
  fVar5 = *(float *)(param_1 + 0x10);
LAB_088dec04:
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

