// FUN_0885d6ec @ 0885d6ec (size 448)

void FUN_0885d6ec(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    bVar2 = (int)fVar6 == 0x18;
  }
  else {
    bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7fffffe8;
  }
  if (bVar2) {
    if (*(int *)(param_1 + 0x84) == 0) {
      iVar3 = FUN_08805638(0x360);
      iVar4 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar5 = 0;
        iVar4 = iVar3;
        do {
          *(undefined4 *)(iVar4 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cbfb8;
        iVar4 = iVar3;
      }
      *(int *)(param_1 + 0x84) = iVar4;
      if (iVar4 != 0) {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(float *)(iVar4 + 0x2c) = *(float *)(param_1 + 0x2c) + 8.0;
          fVar6 = *(float *)(param_1 + 0x30);
          iVar4 = *(int *)(param_1 + 0x84);
        }
        else {
          *(float *)(iVar4 + 0x2c) = *(float *)(param_1 + 0x2c) - 8.0;
          fVar6 = *(float *)(param_1 + 0x30);
          iVar4 = *(int *)(param_1 + 0x84);
        }
        *(float *)(iVar4 + 0x30) = fVar6 + 17.0;
        *(undefined2 *)(*(int *)(param_1 + 0x84) + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(int *)(*(int *)(param_1 + 0x84) + 0x7c) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x80) = *(undefined4 *)(param_1 + 8);
      }
    }
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 != '\0') {
    FUN_0885d05c(param_1,0);
  }
  return;
}

