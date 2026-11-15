// FUN_088df2f8 @ 088df2f8 (size 868)

void FUN_088df2f8(int param_1)

{
  ushort uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar4 = *(int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x70) == 0) {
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
    *(undefined4 *)(param_1 + 0x70) = 1;
    *(ushort *)(param_1 + 0x2c4) = uVar1 & 0xfffe;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 0;
    FUN_0880701c(param_1,0,0,0);
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_08960420(*(undefined4 *)(param_1 + 0xc4),4);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_08807100(param_1);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  if (140.0 <= *(float *)(param_1 + 0x14)) {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
  }
  else {
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + DAT_089ef680;
  }
  FUN_0880e168(param_1);
  if (*(short *)(iVar4 + 0x9c) == 1) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    if (*(int *)(param_1 + 0x7c) == 0) {
      local_3c = *(undefined4 *)(param_1 + 0x30);
      local_40 = *(float *)(param_1 + 0x2c) - 10.5;
      local_38 = 0;
      FUN_08946f10(&local_40,3);
      local_3c = *(undefined4 *)(param_1 + 0x30);
      local_40 = *(float *)(param_1 + 0x2c) + 10.5;
      local_38 = 0;
      FUN_08946f10(&local_40,3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  else {
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      fVar5 = *(float *)(param_1 + 0x10);
      goto LAB_088df5dc;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    pfVar3 = (float *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_08952de8(1,pfVar3,*(undefined2 *)(param_1 + 0x66));
    FUN_08952f40(0x3f000000,pfVar3,5);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    if (*(int *)(param_1 + 0x7c) == 0) {
      local_30 = *(undefined4 *)(param_1 + 0x30);
      local_34 = *pfVar3 - 10.5;
      local_2c = 0;
      FUN_08946f10(&local_34,3);
      local_30 = *(undefined4 *)(param_1 + 0x30);
      local_34 = *pfVar3 + 10.5;
      local_2c = 0;
      FUN_08946f10(&local_34,3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  fVar5 = *(float *)(param_1 + 0x10);
LAB_088df5dc:
  if (fVar5 < 2.1474836e+09) {
    uVar2 = (uint)fVar5;
  }
  else {
    uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (599 < uVar2) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

