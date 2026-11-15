// FUN_0886ecf8 @ 0886ecf8 (size 1380)

void FUN_0886ecf8(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  fVar9 = *(float *)(param_1 + 0x14);
  if (fVar9 < 2.1474836e+09) {
    iVar7 = (int)fVar9;
  }
  else {
    iVar7 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
  }
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar7 = FUN_088043bc(0x428c0000,param_1,DAT_08a27a00);
      if (iVar7 != 0) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else {
      FUN_08804000(param_1);
      FUN_08804020(param_1);
      FUN_0880e168(param_1);
      fVar9 = *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x48) * DAT_089ef680;
      *(float *)(param_1 + 0x80) = fVar9;
      if (40.0 < fVar9) {
        FUN_0880701c(param_1,1,1,0x10);
        FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
        iVar4 = FUN_08805638(0x360);
        iVar7 = 0;
        if (iVar4 != 0) {
          FUN_0880cd58(iVar4);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar4 + 800) = 0;
          *(undefined4 *)(iVar4 + 0x324) = 0;
          *(undefined4 *)(iVar4 + 0x328) = 0;
          *(undefined4 *)(iVar4 + 0x32c) = 0;
          *(undefined4 *)(iVar4 + 0x330) = 0;
          *(undefined1 *)(iVar4 + 0x358) = 0;
          *(undefined1 *)(iVar4 + 0x359) = 0;
          uVar6 = 0;
          iVar7 = iVar4;
          do {
            *(undefined4 *)(iVar7 + 0x334) = 0;
            uVar6 = uVar6 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar6 < 8);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cc550;
          iVar7 = iVar4;
        }
        *(int *)(param_1 + 0x78) = iVar7;
        if (iVar7 != 0) {
          iVar7 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
          *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = *(undefined4 *)(iVar7 + 0x30);
          *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = *(undefined4 *)(iVar7 + 0x34);
          *(undefined2 *)(*(int *)(param_1 + 0x78) + 0x66) = *(undefined2 *)(param_1 + 0x66);
          *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
        }
        FUN_08804544(param_1,0x1001b);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,2,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    uVar5 = FUN_088058dc(param_1);
    uVar2 = *(ushort *)(param_1 + 0x66);
    fVar9 = *(float *)(param_1 + 0x10);
    if (*(ushort *)(param_1 + 0x62) == uVar2) {
      if (fVar9 < 2.1474836e+09) {
        uVar6 = (uint)fVar9;
      }
      else {
        uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar6 < 0x3c) {
        local_30 = *(undefined4 *)(param_1 + 0x84);
        local_2c = *(undefined4 *)(param_1 + 0x88);
        local_28 = *(undefined4 *)(param_1 + 0x8c);
        *(float *)(param_1 + 0x10) = fVar9 + DAT_089ef680;
      }
      else {
        uVar3 = FUN_088058ac(param_1);
        *(undefined2 *)(param_1 + 0x66) = uVar3;
        FUN_08926514(0x3f000000,uVar5,&local_30);
        *(undefined4 *)(param_1 + 0x84) = local_30;
        *(undefined4 *)(param_1 + 0x88) = local_2c;
        *(undefined4 *)(param_1 + 0x8c) = local_28;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    else {
      fVar8 = (float)*(ushort *)(param_1 + 0x62);
      fVar11 = DAT_089ef680 * 32768.0 * 0.0625;
      fVar10 = *(float *)(param_1 + 0x18);
      local_30 = *(undefined4 *)(param_1 + 0x84);
      local_2c = *(undefined4 *)(param_1 + 0x88);
      local_28 = *(undefined4 *)(param_1 + 0x8c);
      if (uVar2 == 0xc000) {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar8 - fVar11);
        if (fVar10 < 2.1474836e+09) {
          uVar6 = (uint)fVar10;
        }
        else {
          uVar6 = (int)(fVar10 - 2.1474836e+09) + 0x80000000;
        }
        if (0x10 < uVar6) {
          *(undefined2 *)(param_1 + 0x62) = 0xc000;
        }
      }
      else {
        *(short *)(param_1 + 0x62) = (short)(int)(fVar8 + fVar11);
        if (fVar10 < 2.1474836e+09) {
          uVar6 = (uint)fVar10;
        }
        else {
          uVar6 = (int)(fVar10 - 2.1474836e+09) + 0x80000000;
        }
        if (0x10 < uVar6) {
          *(ushort *)(param_1 + 0x62) = uVar2;
        }
      }
      *(float *)(param_1 + 0x10) = fVar9 + DAT_089ef680;
      *(float *)(param_1 + 0x18) = fVar10 + DAT_089ef680;
    }
    *(undefined4 *)(param_1 + 0x44) = local_30;
    *(undefined4 *)(param_1 + 0x48) = local_2c;
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    if (*(short *)(param_1 + 0x14e) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    fVar9 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      uVar6 = (uint)fVar9;
    }
    else {
      uVar6 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar6 % 0xc == 0) {
      if (fVar9 < 2.1474836e+09) {
        iVar4 = (int)fVar9;
      }
      else {
        iVar4 = (int)(fVar9 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar4 != iVar7) {
        FUN_08804544(param_1,0x1003a);
      }
    }
  }
  return;
}

