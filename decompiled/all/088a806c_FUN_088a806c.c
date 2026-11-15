// FUN_088a806c @ 088a806c (size 728)

/* WARNING: Removing unreachable block (ram,0x088a81d8) */
/* WARNING: Removing unreachable block (ram,0x088a819c) */
/* WARNING: Removing unreachable block (ram,0x088a8210) */

void FUN_088a806c(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined1 *)(param_1 + 0x69) = 0x86;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  fVar5 = 0.0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x40000000,0x40800000,0xc0800000,0,0,0,param_1,param_1 + 0x2c4);
  FUN_08807928(param_1,0xd4,param_1 + 0xf0);
  FUN_088073cc(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(float *)(param_1 + 0x44) = (float)(uVar1 & 0x7f) * 0.0078125 + -3.5;
  }
  else {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    *(float *)(param_1 + 0x44) = (float)(uVar1 & 0x7f) * 0.0078125 + 2.5;
  }
  uVar1 = FUN_08922efc(&DAT_08a27878);
  fVar4 = (float)(uVar1 & 0x7f) * 0.0078125 + 3.5;
  *(float *)(param_1 + 0x48) = fVar4;
  if (*(float *)(param_1 + 0x44) == 0.0) {
    if (0.0 < fVar4) {
      sVar2 = *(short *)(param_1 + 0x66);
      iVar3 = *(int *)(param_1 + 0xcc);
      fVar5 = 1.5707964;
      goto LAB_088a82bc;
    }
    if (fVar4 == 0.0) {
      sVar2 = *(short *)(param_1 + 0x66);
      iVar3 = *(int *)(param_1 + 0xcc);
      goto LAB_088a82bc;
    }
    if (fVar4 < 0.0) {
      sVar2 = *(short *)(param_1 + 0x66);
      iVar3 = *(int *)(param_1 + 0xcc);
      fVar5 = -1.5707964;
      goto LAB_088a82bc;
    }
  }
  fVar5 = (float)FUN_08981ba4(fVar4 / *(float *)(param_1 + 0x44));
  sVar2 = *(short *)(param_1 + 0x66);
  iVar3 = *(int *)(param_1 + 0xcc);
LAB_088a82bc:
  if ((sVar2 == -0x4000) && (fVar5 = fVar5 + 3.1415927, 3.1415927 < fVar5)) {
    fVar5 = fVar5 - 6.2831855;
  }
  *(float *)(iVar3 + 0x1c) = (fVar5 * 180.0) / 3.1415927;
  *(undefined4 *)(param_1 + 0x10) = 0x42200000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

