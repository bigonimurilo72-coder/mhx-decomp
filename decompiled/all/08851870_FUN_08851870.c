// FUN_08851870 @ 08851870 (size 552)

void FUN_08851870(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [12];
  
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  iVar1 = FUN_088052c8(0x140);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb8a0;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0xa4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xac) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xa8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 8);
    *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x6b) = 0;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_08806a34(param_1,0x2006);
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined2 *)(param_1 + 100) = 0xc000;
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
    uVar4 = 0x3f800000;
  }
  else {
    *(undefined2 *)(param_1 + 100) = 0x4000;
    *(undefined2 *)(param_1 + 0x62) = 0xc000;
    uVar4 = 0xbf800000;
  }
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08960420(*(undefined4 *)(param_1 + 0xc4),4);
  FUN_08926514(0x3ca3d70a,*(undefined2 *)(param_1 + 100),param_1 + 0x44);
  FUN_08926514(0x3ba3d70a,*(undefined2 *)(param_1 + 100),param_1 + 0x50);
  FUN_08926514(0x40a00000,*(undefined2 *)(param_1 + 100),auStack_30);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40600000,0x40200000,0xc0200000,uVar4,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x22;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_08804544(param_1,0x2003e);
  fVar3 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x44) * 2.0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(float *)(param_1 + 0x2c) = fVar3;
  *(float *)(param_1 + 0x70) = fVar3;
  FUN_08851a98(param_1);
  return;
}

