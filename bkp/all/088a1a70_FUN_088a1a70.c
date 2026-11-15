// FUN_088a1a70 @ 088a1a70 (size 980)

/* WARNING: Removing unreachable block (ram,0x088a1ab0) */

void FUN_088a1a70(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar9 = *(int *)(param_1 + 0xa8);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar5 = FUN_08963d88(*(undefined4 *)(iVar9 + 0xc4),0x13);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar5 + 0x30);
      uVar7 = *(undefined4 *)(iVar5 + 0x34);
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x30) = uVar7;
      *(undefined1 *)(iVar9 + 0x70) = 0;
      FUN_08963e5c(*(undefined4 *)(iVar9 + 0xc4),0,0x8000000);
      FUN_08963e5c(*(undefined4 *)(iVar9 + 0xc4),1,0x8000000);
      *(undefined2 *)(param_1 + 0x70) = 0xb800;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      FUN_08926514(0x3feaaaab,*(undefined2 *)(param_1 + 0x70),param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x10) = 0x42200000;
      *(undefined2 *)(param_1 + 0x14e) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      fVar10 = *(float *)(param_1 + 0x10);
      if (fVar10 < 2.1474836e+09) {
        iVar9 = (int)fVar10;
      }
      else {
        iVar9 = (int)(fVar10 - 2.1474836e+09) + -0x80000000;
      }
      if ((iVar9 == 0) || (*(short *)(param_1 + 0x14e) != 0)) {
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
      }
      else {
        *(float *)(param_1 + 0x10) = fVar10 - DAT_089ef680;
        FUN_08804000(param_1);
        FUN_08804020(param_1);
        FUN_0880e1d0(param_1);
      }
    }
    goto LAB_088a1d8c;
  }
  if (2 < bVar1) {
    if (bVar1 < 4) {
      *(undefined1 *)(iVar9 + 0x70) = 1;
      FUN_08963ea4(*(undefined4 *)(iVar9 + 0xc4),0,0x8000000);
      FUN_08963ea4(*(undefined4 *)(iVar9 + 0xc4),1,0x8000000);
      *(undefined2 *)(param_1 + 0x14e) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      FUN_08804544(param_1,0x1002f);
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    goto LAB_088a1d8c;
  }
  iVar9 = FUN_08963d88(*(undefined4 *)(iVar9 + 0xc4),0x13);
  fVar10 = *(float *)(iVar9 + 0x30);
  fVar11 = fVar10 - *(float *)(param_1 + 0x2c);
  if (fVar11 < 0.0) {
    fVar11 = *(float *)(param_1 + 0x2c) - fVar10;
  }
  if (fVar11 < 5.0) {
    fVar11 = *(float *)(iVar9 + 0x34) - *(float *)(param_1 + 0x30);
    if (fVar11 < 0.0) {
      fVar11 = *(float *)(param_1 + 0x30) - *(float *)(iVar9 + 0x34);
    }
    if (fVar11 < 5.0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      goto LAB_088a1d8c;
    }
  }
  local_2c = *(undefined4 *)(iVar9 + 0x34);
  local_28 = 0;
  local_30 = fVar10;
  sVar4 = FUN_08805448(param_1 + 0x2c,&local_30);
  if (*(short *)(param_1 + 0x14e) == 0) {
    sVar6 = *(short *)(param_1 + 0x70);
    uVar8 = sVar4 - sVar6;
    if (uVar8 < 0x8000) {
      if (uVar8 < 0x301) {
        sVar6 = sVar6 + uVar8;
      }
      else {
        sVar4 = 0x300;
LAB_088a1cf4:
        sVar6 = sVar6 + sVar4;
      }
    }
    else {
      if (uVar8 < 0xfd00) {
        sVar4 = -0x300;
        goto LAB_088a1cf4;
      }
      sVar6 = sVar6 + uVar8;
    }
    *(short *)(param_1 + 0x70) = sVar6;
    uVar2 = *(undefined2 *)(param_1 + 0x70);
  }
  else {
    *(short *)(param_1 + 0x70) = sVar4;
    uVar2 = *(undefined2 *)(param_1 + 0x70);
  }
  FUN_08926514(0x3feaaaab,uVar2,param_1 + 0x44);
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  FUN_0880e1d0(param_1);
LAB_088a1d8c:
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x80);
  FUN_08927e18(uVar7,uVar7,(int)(short)(int)(DAT_089ef680 * 128.0));
  fVar10 = *(float *)(param_1 + 0x1c);
  if (fVar10 < 2.1474836e+09) {
    bVar3 = (int)fVar10 == 0;
  }
  else {
    bVar3 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar3) {
    FUN_08804544(param_1,0x300b1);
    *(undefined4 *)(param_1 + 0x1c) = 0x41400000;
  }
  else {
    *(float *)(param_1 + 0x1c) = fVar10 - DAT_089ef680;
  }
  return;
}

