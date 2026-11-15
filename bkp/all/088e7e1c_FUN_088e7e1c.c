// FUN_088e7e1c @ 088e7e1c (size 1384)

/* WARNING: Removing unreachable block (ram,0x088e82e4) */
/* WARNING: Removing unreachable block (ram,0x088e819c) */
/* WARNING: Removing unreachable block (ram,0x088e81dc) */
/* WARNING: Removing unreachable block (ram,0x088e8320) */

void FUN_088e7e1c(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  
  if (*(short *)(param_1 + 0x8c) == 0) {
    *(undefined2 *)(param_1 + 0x8c) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0xe4) = 0;
    FUN_0880701c(param_1,0x2c,0,0);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
  }
  FUN_08807100(param_1);
  FUN_088040d8(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    sVar1 = *(short *)(param_1 + 0x8e);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x8e) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    sVar1 = *(short *)(param_1 + 0x8e);
  }
  if (sVar1 == 0) {
    fVar7 = *(float *)(param_1 + 0x14);
  }
  else {
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar3 = (uint)fVar7;
    }
    else {
      uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0xb3 < uVar3) {
      FUN_08952de8(1,(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x66));
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined4 *)(param_1 + 0x20) = 0;
      FUN_088184e0(&DAT_089f2a00,1);
      local_40 = *(undefined4 *)(param_1 + 0x2c);
      local_3c = *(undefined4 *)(param_1 + 0x30);
      local_38 = *(undefined4 *)(param_1 + 0x34);
      FUN_08946f10(&local_40,3);
    }
    fVar7 = *(float *)(param_1 + 0x14);
  }
  if (fVar7 < 2.1474836e+09) {
    uVar3 = (uint)fVar7;
  }
  else {
    uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 5) {
    *(float *)(param_1 + 0x14) = fVar7 + DAT_089ef680;
  }
  else {
    iVar2 = FUN_08805638(0x360);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar3 = 0;
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cde78;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      uVar3 = uVar3 & 3;
      uVar6 = (&DAT_089b4824)[uVar3 * 3];
      uVar8 = (&DAT_089b4828)[uVar3 * 3];
      *(undefined4 *)(iVar4 + 0x44) = (&DAT_089b4820)[uVar3 * 3];
      *(undefined4 *)(iVar4 + 0x48) = uVar6;
      *(undefined4 *)(iVar4 + 0x4c) = uVar8;
      pfVar5 = (float *)(param_1 + 0x2c);
      uVar8 = *(undefined4 *)(param_1 + 0x30);
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      *(float *)(iVar4 + 0x2c) = *pfVar5;
      *(undefined4 *)(iVar4 + 0x30) = uVar8;
      *(undefined4 *)(iVar4 + 0x34) = uVar6;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      local_30 = *(float *)(param_1 + 0x30);
      local_2c = *(undefined4 *)(param_1 + 0x34);
      local_34 = (*pfVar5 - 13.0) + (float)(uVar3 % 0x1a);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      local_30 = (local_30 - 13.0) + (float)(uVar3 % 0x1a);
      FUN_0894dd34(0xa5,&local_34,*(undefined2 *)(param_1 + 0x66));
      FUN_0880462c(param_1,0x1006b,pfVar5);
      fVar7 = *(float *)(param_1 + 0x18);
      goto LAB_088e8230;
    }
  }
  fVar7 = *(float *)(param_1 + 0x18);
LAB_088e8230:
  if (fVar7 < 2.1474836e+09) {
    uVar3 = (uint)fVar7;
  }
  else {
    uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < 0x14) {
    *(float *)(param_1 + 0x18) = fVar7 + DAT_089ef680;
  }
  else {
    uVar3 = FUN_08922efc(&DAT_08a27878);
    local_24 = *(float *)(param_1 + 0x30);
    local_20 = *(undefined4 *)(param_1 + 0x34);
    local_28 = (*(float *)(param_1 + 0x2c) - 13.0) + (float)(uVar3 % 0x1a);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    local_24 = (local_24 - 13.0) + (float)(uVar3 % 0x1a);
    FUN_08922efc(&DAT_08a27878);
    FUN_08952de8(1,&local_28,*(undefined2 *)(param_1 + 0x66));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

