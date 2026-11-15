// FUN_089438b4 @ 089438b4 (size 520)

void FUN_089438b4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_088185c8(&DAT_089f2a00,0x40,0);
  if (iVar1 < 2) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_08806918(param_1);
    FUN_08806dd4(param_1);
    *(undefined2 *)(param_1 + 0xe0) = 0;
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined1 *)(param_1 + 0x76) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880e118(0x41200000,0x420c0000,0x41f80000,0x40800000,0,0,0,0,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbfc(0x41200000,0x41f00000,0,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 0x20;
    *(undefined1 *)(param_1 + 0x27) = 1;
    iVar2 = FUN_088052c8(0x140);
    iVar1 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ceac8;
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x94) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 8);
    }
    if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
    }
  }
  else if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

