// FUN_088db814 @ 088db814 (size 388)

void FUN_088db814(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x92;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  FUN_08806b68(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar4 = param_1 + 0xf0;
  *(undefined4 *)(param_1 + 0x94) = 0x3d4ccccd;
  FUN_089267d8(iVar4);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
  iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),3);
  FUN_089266d4(iVar4,iVar1,iVar4);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  iVar1 = *(int *)(param_1 + 0xd4);
  uVar2 = 0;
  if (*(short *)(iVar1 + 0x68) != 0) {
    iVar4 = 0;
    do {
      fVar5 = *(float *)(param_1 + 0x90);
      if (fVar5 < 2.1474836e+09) {
        uVar3 = (uint)fVar5;
      }
      else {
        uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      uVar2 = uVar2 + 1;
      *(uint *)(*(int *)(iVar1 + 0x7c) + iVar4 + 0xa4) = uVar3 | 0x5d000000;
      iVar1 = *(int *)(param_1 + 0xd4);
      iVar4 = iVar4 + 0xf0;
    } while (uVar2 < *(ushort *)(iVar1 + 0x68));
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

