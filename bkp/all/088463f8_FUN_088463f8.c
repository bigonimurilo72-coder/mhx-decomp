// FUN_088463f8 @ 088463f8 (size 540)

void FUN_088463f8(int param_1)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_08806918();
  *(undefined2 *)(param_1 + 0x60) = 0xc000;
  *(undefined2 *)(param_1 + 0x62) = 0x4000;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x40800000,0,0,0,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x40400000,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x10;
  *(undefined4 *)(param_1 + 0x10) = 0;
  sVar2 = (ushort)*(byte *)(param_1 + 0x6b) * 0x800;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(undefined4 *)(param_1 + 0x44) = 0x40000000;
    *(short *)(param_1 + 0x78) = sVar2 + -0x5000;
    uVar3 = *(undefined2 *)(param_1 + 0x78);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
    *(short *)(param_1 + 0x78) = sVar2 + 0x3000;
    uVar3 = *(undefined2 *)(param_1 + 0x78);
  }
  *(undefined2 *)(param_1 + 0x7a) = uVar3;
  *(undefined2 *)(param_1 + 100) = uVar3;
  FUN_08926514(*(undefined2 *)(param_1 + 0x7a),param_1 + 0x44);
  uVar4 = 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    do {
      iVar1 = FUN_0880689c(6,0xe);
      iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8));
      if (iVar1 != 0) {
        *(undefined2 *)(iVar1 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar5;
        *(undefined4 *)(iVar1 + 0x34) = uVar6;
        *(undefined1 *)(iVar1 + 0x68) = 6;
        *(undefined1 *)(iVar1 + 0x69) = 0xe;
        *(undefined1 *)(iVar1 + 0x6a) = 0;
        *(char *)(iVar1 + 0x6b) = (char)uVar4;
        *(char *)(DAT_08a27a00 + 0x351) = *(char *)(DAT_08a27a00 + 0x351) + '\x01';
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 5);
    FUN_08804544(param_1,0x20019);
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_088460e0(param_1);
  return;
}

