// FUN_0888fd34 @ 0888fd34 (size 1388)

void FUN_0888fd34(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 0xc;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    iVar4 = FUN_0888e3ac(param_1);
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_0880701c(param_1,2,0,0x10);
      FUN_08804544(param_1,0x3007b);
      FUN_08804544(param_1,0x30087);
      *(undefined2 *)(param_1 + 0x66) = 0x8000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    break;
  case 1:
    iVar4 = FUN_0888e3cc(param_1,(uint)DAT_08a27852 * 6 + 8);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    break;
  case 2:
    bVar1 = *(byte *)(param_1 + 0x27);
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    if (bVar1 == 0) {
      uVar2 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        FUN_0880701c(param_1,0x1b,0,0x10);
        fVar6 = *(float *)(param_1 + 0xac);
        uVar3 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      }
      else {
        FUN_0880701c(param_1,0x1c,0,0x10);
        fVar6 = *(float *)(param_1 + 0xac);
        uVar3 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0x78) = uVar3;
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(DAT_08a27a00 + 0x30);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(DAT_08a27a00 + 0x34);
      if (*(float *)(param_1 + 0x7c) < fVar6) {
        *(float *)(param_1 + 0x7c) = fVar6;
      }
      uVar3 = FUN_08805448(param_1 + 0x2c,param_1 + 0x78);
      FUN_08926514(0x3fc00000,uVar3,param_1 + 0x44);
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    else if (bVar1 < 3) {
      if (bVar1 == 1) {
        FUN_0880701c(param_1,0x1b,0,0x10);
        uVar3 = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xa0);
        uVar7 = *(undefined4 *)(param_1 + 0x34);
      }
      else {
        FUN_0880701c(param_1,0x1c,0,0x10);
        uVar3 = *(undefined4 *)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xa4);
        uVar7 = *(undefined4 *)(param_1 + 0x34);
      }
      *(undefined4 *)(param_1 + 0x7c) = uVar3;
      *(undefined4 *)(param_1 + 0x80) = uVar7;
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    break;
  case 3:
    FUN_08804060(param_1);
    FUN_0880e1d0(param_1);
    fVar6 = (float)FUN_08926248(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
    if (30.0 <= fVar6) {
      if (*(char *)(param_1 + 0xdb) == '\0') {
        return;
      }
      fVar6 = *(float *)(param_1 + 0x14);
      if (fVar6 < 2.1474836e+09) {
        uVar5 = (uint)fVar6;
      }
      else {
        uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar5 < 2) {
        *(undefined1 *)(param_1 + 0xe4) = 0;
        FUN_0880701c(param_1,2,0,0x10);
        *(undefined4 *)(param_1 + 0x10) = 0;
        fVar6 = *(float *)(param_1 + 0x14) + DAT_089ef680;
        *(undefined1 *)(param_1 + 0x26) = 5;
        *(float *)(param_1 + 0x14) = fVar6;
        return;
      }
      *(undefined2 *)(param_1 + 0xde) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0xde) = 0;
    }
    *(undefined1 *)(param_1 + 0xe4) = 0;
    FUN_0880701c(param_1,2,0,0x10);
    FUN_08804544(param_1,0x3007c);
    FUN_08804544(param_1,0x30088);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x26) = 6;
    break;
  case 4:
    uVar3 = FUN_08805448(param_1 + 0x2c,param_1 + 0x78);
    FUN_08926514(0x3fc00000,uVar3,param_1 + 0x44);
    FUN_08804060(param_1);
    FUN_0880e1d0(param_1);
    fVar6 = (float)FUN_08926248(param_1 + 0x2c,param_1 + 0x78);
    if (fVar6 < DAT_089ef680 * 1.5) {
      *(undefined2 *)(param_1 + 0xde) = 0;
      *(undefined1 *)(param_1 + 0xe4) = 0;
      FUN_0880701c(param_1,2,0,0x10);
      FUN_08804544(param_1,0x3007c);
      FUN_08804544(param_1,0x30088);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x7c);
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x26) = 7;
    }
    break;
  case 5:
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar5 = (uint)fVar6;
    }
    else {
      uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar5) {
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    break;
  case 6:
    iVar4 = FUN_0888e370(param_1,(uint)DAT_08a27852 * 6 + 8);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x25) = 9;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    break;
  case 7:
    iVar4 = FUN_0888e370(param_1,(uint)DAT_08a27852 * 6 + 8);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x25) = 10;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}

