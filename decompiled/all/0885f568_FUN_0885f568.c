// FUN_0885f568 @ 0885f568 (size 484)

void FUN_0885f568(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 5;
  *(undefined1 *)(param_1 + 0x6a) = 10;
  FUN_08806c8c(param_1,0x24003);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x41200000;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(0x40a00000,0,0,0xc0a00000,param_1,param_1 + 0x2c4,&local_20);
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 5;
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x38);
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar2 = *(int *)(param_1 + 0xd4);
  uVar4 = 0;
  if (*(short *)(iVar2 + 0x68) != 0) {
    iVar1 = 0;
    do {
      fVar5 = *(float *)(param_1 + 0x70);
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      uVar4 = uVar4 + 1;
      *(uint *)(*(int *)(iVar2 + 0x7c) + iVar1 + 0xa4) = uVar3 | 0x5d000000;
      iVar2 = *(int *)(param_1 + 0xd4);
      iVar1 = iVar1 + 0xf0;
    } while (uVar4 < *(ushort *)(iVar2 + 0x68));
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(byte *)(param_1 + 0x6b) < 2) {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 3;
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

