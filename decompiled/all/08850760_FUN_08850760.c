// FUN_08850760 @ 08850760 (size 424)

void FUN_08850760(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [12];
  undefined4 local_24;
  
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
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
  FUN_08960420(*(undefined4 *)(param_1 + 0xc4),1);
  FUN_08926514(0x3fc00000,*(undefined2 *)(param_1 + 100),param_1 + 0x44);
  FUN_08926514(0x3ccccccd,*(undefined2 *)(param_1 + 100),param_1 + 0x50);
  FUN_08926514(0x40a00000,*(undefined2 *)(param_1 + 100),auStack_30);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40866666,0x40200000,0xc0200000,local_24,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x1f;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x44);
  FUN_0884ff08(param_1);
  return;
}

