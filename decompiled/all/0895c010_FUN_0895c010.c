// FUN_0895c010 @ 0895c010 (size 784)

void FUN_0895c010(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  *param_2 = (int)param_3;
  param_2[1] = param_3[5];
  iVar5 = param_3[0x1a];
  iVar6 = param_3[0x1b];
  param_2[2] = param_3[0x19];
  iVar4 = param_3[0x1c];
  param_2[3] = iVar5;
  iVar5 = param_3[0x1d];
  param_2[4] = iVar6;
  param_2[5] = iVar4;
  param_2[6] = iVar5;
  *(char *)(param_2 + 7) = (char)param_3[6];
  *(char *)((int)param_2 + 0x1d) = (char)param_3[7];
  param_2[9] = *(int *)(param_3[0x23] + 4);
  param_2[10] = *(int *)(param_3[0x23] + 8);
  param_2[0xb] = *(int *)(param_3[0x23] + 0xc);
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_08926608(param_2 + 9,*(int *)(param_1 + 0x68),param_2 + 9);
  }
  param_2[0xc] = *(int *)(param_3[0x20] + 4);
  param_2[0xd] = *(int *)(param_3[0x20] + 8);
  param_2[0xe] = *(int *)(param_3[0x20] + 0xc);
  param_2[0xf] = *(int *)(param_3[0x20] + 0x10);
  param_2[0x10] = param_3[8];
  param_2[0x11] = param_3[9];
  param_2[0x13] = *(int *)(param_3[0x26] + 4);
  param_2[0x14] = *(int *)(param_3[0x29] + 4);
  param_2[0x15] = *(int *)(param_3[0x29] + 8);
  param_2[0x16] = param_3[0xb];
  iVar5 = param_3[0xc];
  param_2[0x18] = 0;
  param_2[0x17] = iVar5;
  iVar5 = FUN_08980a1c(&DAT_08a27a18,param_3[2] * 0x10000 + param_3[1] * 0x100 + *param_3);
  param_2[0x19] = iVar5;
  uVar2 = 0;
  param_2[0x1a] = param_3[3];
  uVar1 = param_2[1];
  param_2[0x1b] = param_3[4];
  iVar5 = 0;
  piVar3 = param_2;
  do {
    uVar2 = uVar2 + 1;
    iVar4 = param_3[0x2c] + iVar5;
    iVar5 = iVar5 + 4;
    piVar3[0x1c] = *(int *)(iVar4 + 4);
    piVar3 = piVar3 + 1;
  } while (uVar2 < 4);
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  *(undefined1 *)((int)param_2 + 0x1e) = 1;
  if ((uVar1 & 0x100) == 0) {
    param_2[0x27] = 0;
    param_2[0x28] = 0;
  }
  else {
    iVar5 = FUN_0895b358(param_3[0xd],param_3[0xe],param_1,0xffffffff);
    param_2[0x27] = iVar5;
    iVar5 = FUN_0895b358(param_3[0xf],param_3[0x10],param_1,0xffffffff);
    uVar1 = param_2[1];
    param_2[0x28] = iVar5;
  }
  if ((uVar1 & 0x200) == 0) {
    param_2[0x2b] = 0;
  }
  else {
    fVar8 = (float)param_3[0x11];
    if (param_3[0x11] < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    fVar7 = (float)param_3[0x12];
    if (param_3[0x12] < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    iVar5 = FUN_0895b358(fVar8,fVar7,param_1,0xffffffff);
    uVar1 = param_2[1];
    param_2[0x2b] = iVar5;
  }
  if ((uVar1 & 0x400) == 0) {
    param_2[0x29] = 0x3f800000;
    param_2[0x2a] = 0x3f800000;
  }
  else {
    iVar5 = FUN_0895b358(param_3[0x13],param_3[0x14],param_1,0xffffffff);
    param_2[0x29] = iVar5;
    iVar5 = FUN_0895b358(param_3[0x15],param_3[0x16],param_1,0xffffffff);
    param_2[0x2a] = iVar5;
  }
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  param_2[0x12] = param_3[10];
  if (param_3[0x17] == -1) {
    *(undefined1 *)((int)param_2 + 0x1f) = 0xff;
    iVar5 = param_3[0x18];
  }
  else {
    *(undefined1 *)((int)param_2 + 0x1f) = 0;
    iVar5 = param_3[0x18];
  }
  if (iVar5 == -1) {
    *(undefined1 *)(param_2 + 8) = 0xff;
  }
  else {
    *(undefined1 *)(param_2 + 8) = 0;
  }
  return;
}

