// FUN_0888fa78 @ 0888fa78 (size 700)

void FUN_0888fa78(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 10;
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    FUN_0880701c(param_1,0x23,1,0x10);
    uVar3 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar3;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined1 *)(param_1 + 0x26) = 1;
    return;
  }
  if (bVar1 < 2) {
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x24,1,0x10);
    FUN_08804544(param_1,0x30083);
    FUN_0894dd34(0x31,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    *(undefined1 *)(param_1 + 0x26) = 2;
    return;
  }
  if (2 < bVar1) {
    return;
  }
  if (*(char *)(param_1 + 0xdb) == '\0') {
    return;
  }
  FUN_0888df5c(param_1);
  fVar6 = (float)FUN_08926248(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
  iVar4 = FUN_0888e1ac(param_1);
  if (((iVar4 == 0) && (fVar6 < 40.0)) && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
    *(undefined1 *)(param_1 + 0x25) = 7;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  uVar5 = FUN_08922efc(&DAT_08a27878);
  if ((((uVar5 & 1) == 0) || (fVar6 <= 60.0)) || (*(short *)(DAT_08a27a00 + 0x314) == 0)) {
LAB_0888fcac:
    uVar5 = FUN_08922efc(&DAT_08a27878);
    if (((uVar5 & 1) == 0) ||
       (((fVar6 <= 60.0 || (*(short *)(DAT_08a27a00 + 0x314) == 0)) ||
        (*(float *)(param_1 + 0xac) <= *(float *)(DAT_08a27a00 + 0x30))))) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  else {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      fVar7 = (float)FUN_08996708(*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0xa0));
      if (10.0 <= fVar7) {
        sVar2 = *(short *)(param_1 + 0x66);
        goto LAB_0888fc68;
      }
    }
    else {
      sVar2 = *(short *)(param_1 + 0x66);
LAB_0888fc68:
      if ((sVar2 != -0x4000) ||
         (fVar7 = (float)FUN_08996708(*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0xa4)),
         10.0 <= fVar7)) goto LAB_0888fcac;
    }
    *(undefined1 *)(param_1 + 0x25) = 8;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

