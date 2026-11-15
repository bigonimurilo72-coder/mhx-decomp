// FUN_08869730 @ 08869730 (size 692)

void FUN_08869730(int param_1)

{
  ushort uVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,6,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  uVar1 = *(ushort *)(param_1 + 0x62);
  if (0.0 < *(float *)(param_1 + 0x44)) {
    if ((ushort)(uVar1 + 0x4000) < 0x6000) {
      *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 + DAT_089ef680 * 512.0);
    }
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
  }
  else {
    if (0x2000 < (ushort)(uVar1 + 0x4000)) {
      *(short *)(param_1 + 0x62) = (short)(int)((float)uVar1 - DAT_089ef680 * 512.0);
    }
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
  }
  uVar4 = 3;
  if ((*(char *)(param_1 + 0x25) == '\x03') && (uVar4 = 0, *(int *)(param_1 + 0x20) != 0)) {
    uVar4 = FUN_08805448(param_1 + 0x2c);
  }
  else {
    uVar4 = FUN_088058dc(param_1,uVar4);
  }
  FUN_08926514(0x3f2aaaab,uVar4,param_1 + 0x44);
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  pfVar3 = *(float **)(param_1 + 0x20);
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  if (pfVar3 != (float *)0x0) {
    fVar6 = *(float *)(param_1 + 0x2c);
    fVar5 = *pfVar3;
    fVar7 = *(float *)(param_1 + 0x30);
    fVar10 = pfVar3[1];
    fVar8 = fVar6 - fVar5;
    fVar9 = fVar7 - fVar10;
    if (*(char *)(param_1 + 0x25) == '\x01') {
      if (fVar8 < 0.0) {
        fVar8 = fVar5 - fVar6;
      }
      if (fVar9 < 0.0) {
        fVar9 = fVar10 - fVar7;
      }
      if (200.0 < fVar8 + fVar9) {
        *(undefined1 *)(param_1 + 0x25) = 3;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      if (fVar8 < 0.0) {
        fVar8 = fVar5 - fVar6;
      }
      if (fVar9 < 0.0) {
        fVar9 = fVar10 - fVar7;
      }
      if (10.0 <= fVar8 + fVar9) {
        if ((fVar6 != *(float *)(param_1 + 0x38)) || (fVar7 != *(float *)(param_1 + 0x3c)))
        goto LAB_088699ac;
        *(undefined1 *)(param_1 + 0x25) = 2;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 2;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
LAB_088699ac:
  uVar2 = FUN_088078bc(param_1);
  if ((uVar2 & 1) != 0) {
    FUN_08804544(param_1,0x10028);
  }
  return;
}

