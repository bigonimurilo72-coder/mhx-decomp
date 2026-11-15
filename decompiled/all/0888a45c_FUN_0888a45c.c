// FUN_0888a45c @ 0888a45c (size 416)

void FUN_0888a45c(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 auStack_20 [12];
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 4;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x80;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  iVar3 = param_1 + 0x2c4;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08806a34(param_1,0x38004);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      FUN_0880dbc0(0x40a00000,0x41000000,0,0,param_1,iVar3);
      uVar2 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      FUN_0880dbc0(0x40a00000,0xc1000000,0,0,param_1,iVar3);
      uVar2 = *(undefined2 *)(param_1 + 0x66);
    }
  }
  else {
    FUN_08806a34(param_1,0x48004);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_08926514(0x40c00000,*(undefined2 *)(param_1 + 0x66),auStack_20);
    FUN_0880dc3c(0x3f800000,0,0,0,param_1,iVar3,auStack_20);
    *(undefined2 *)(param_1 + 0x60) = 0xc000;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    *(undefined2 *)(param_1 + 0x62) = uVar1;
    *(undefined2 *)(param_1 + 100) = uVar2;
  }
  FUN_08926514(0x40900000,uVar2,param_1 + 0x44);
  return;
}

