// FUN_0898a84c @ 0898a84c (size 1140)

int FUN_0898a84c(float param_1,float *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [20];
  float local_30 [6];
  float local_18;
  
  puVar2 = auStack_50;
  local_30[2] = ABS(param_1);
  if ((uint)local_30[2] < 0x3f490fd9) {
    *param_2 = param_1;
    param_2[1] = 0.0;
    return 0;
  }
  if ((uint)local_30[2] < 0x4016cbe4) {
    if ((int)param_1 < 1) {
      fVar3 = param_1 + 1.5707855;
      if (((uint)param_1 & 0x7ffffff0) == 0x3fc90fd0) {
        *param_2 = fVar3 + 1.0804273e-05 + 6.0771e-11;
        param_2[1] = ((fVar3 + 1.0804273e-05) - *param_2) + 6.0771e-11;
      }
      else {
        *param_2 = fVar3 + 1.0804334e-05;
        param_2[1] = (fVar3 - *param_2) + 1.0804334e-05;
      }
      return -1;
    }
    fVar3 = param_1 - 1.5707855;
    if (((uint)param_1 & 0x7ffffff0) == 0x3fc90fd0) {
      *param_2 = (fVar3 - 1.0804273e-05) - 6.0771e-11;
      param_2[1] = ((fVar3 - 1.0804273e-05) - *param_2) - 6.0771e-11;
    }
    else {
      *param_2 = fVar3 - 1.0804334e-05;
      param_2[1] = (fVar3 - *param_2) - 1.0804334e-05;
    }
    return 1;
  }
  iVar1 = (int)local_30[2] >> 0x17;
  local_30[3] = param_1;
  if (0x43490f80 < (uint)local_30[2]) {
    if (0x7f7fffff < (uint)local_30[2]) {
      param_2[1] = 0.0;
      *param_2 = 0.0;
      return 0;
    }
    local_30[2] = (float)((int)local_30[2] + (iVar1 + -0x86) * -0x800000);
    iVar4 = 0;
    local_18 = local_30[2];
    do {
      iVar4 = iVar4 + 1;
      *(float *)(puVar2 + 0x20) = (float)(int)local_30[2];
      puVar2 = puVar2 + 4;
      local_30[2] = (local_30[2] - (float)(int)local_30[2]) * 256.0;
    } while (iVar4 < 2);
    iVar4 = 3;
    puVar2 = auStack_44;
    fVar3 = local_30[2];
    while (fVar3 == 0.0) {
      iVar4 = iVar4 + -1;
      fVar3 = *(float *)(puVar2 + 0x18);
      puVar2 = puVar2 + -4;
    }
    iVar1 = FUN_0898af48(local_30,param_2,iVar1 + -0x86,iVar4,2,&DAT_089ca040);
    if (-1 < (int)param_1) {
      return iVar1;
    }
    *param_2 = -*param_2;
    param_2[1] = -param_2[1];
    return -iVar1;
  }
  fVar3 = (float)FUN_0898bb4c();
  iVar4 = (int)(fVar3 * 0.6366198 + 0.5);
  fVar5 = (float)iVar4;
  fVar6 = fVar5 * 1.0804334e-05;
  fVar3 = fVar3 - fVar5 * 1.5707855;
  fVar8 = fVar3 - fVar6;
  if (iVar4 < 0x20) {
    if (((uint)param_1 & 0x7fffff00) != *(uint *)(&DAT_089ca354 + iVar4 * 4)) {
      *param_2 = fVar8;
      fVar8 = *param_2;
      goto LAB_0898ab50;
    }
    *param_2 = fVar8;
  }
  else {
    *param_2 = fVar8;
  }
  fVar8 = *param_2;
  if (8 < (int)(iVar1 - ((uint)fVar8 >> 0x17 & 0xff))) {
    fVar7 = fVar3 - fVar5 * 1.0804273e-05;
    fVar6 = fVar5 * 6.0771e-11 - ((fVar3 - fVar7) - fVar5 * 1.0804273e-05);
    *param_2 = fVar7 - fVar6;
    fVar8 = *param_2;
    fVar3 = fVar7;
    if (0x19 < (int)(iVar1 - ((uint)fVar8 >> 0x17 & 0xff))) {
      fVar3 = fVar7 - fVar5 * 6.0770944e-11;
      fVar6 = fVar5 * 6.123234e-17 - ((fVar7 - fVar3) - fVar5 * 6.0770944e-11);
      *param_2 = fVar3 - fVar6;
      fVar8 = *param_2;
    }
  }
LAB_0898ab50:
  param_2[1] = (fVar3 - fVar8) - fVar6;
  if (-1 < (int)param_1) {
    return iVar4;
  }
  *param_2 = -fVar8;
  param_2[1] = -param_2[1];
  return -iVar4;
}

