// FUN_08817540 @ 08817540 (size 336)

void FUN_08817540(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar1 = DAT_089ef680;
  fVar4 = -1.0;
  if (*(char *)(param_1 + 0x348f1) != '\0') {
    DAT_089ef684 = 0.0;
    DAT_089ef680 = 0.0;
    fVar4 = fVar1;
  }
  *(undefined4 *)(param_1 + 0x22c) = param_2;
  while (iVar2 = FUN_08804354(param_2), iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x22c);
    uVar3 = FUN_08804354(iVar2);
    *(undefined4 *)(param_1 + 0x22c) = uVar3;
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x34);
    if ((fVar4 == -1.0) || (*(char *)(iVar2 + 0xc) == '\0')) {
      FUN_0880436c(iVar2);
      param_2 = *(undefined4 *)(param_1 + 0x22c);
    }
    else {
      DAT_089ef680 = *(float *)(param_1 + 0x348d8);
      DAT_089ef684 = DAT_089ef680;
      FUN_0880436c(iVar2);
      DAT_089ef684 = 0.0;
      DAT_089ef680 = 0.0;
      param_2 = *(undefined4 *)(param_1 + 0x22c);
    }
  }
  fVar1 = fVar4;
  if (fVar4 == -1.0) {
    fVar4 = DAT_089ef680;
    fVar1 = DAT_089ef684;
  }
  DAT_089ef684 = fVar1;
  DAT_089ef680 = fVar4;
  return;
}

