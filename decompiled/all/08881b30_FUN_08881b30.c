// FUN_08881b30 @ 08881b30 (size 852)

void FUN_08881b30(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_08807100();
  iVar4 = *(int *)(param_1 + 0xac);
  fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if ((iVar4 != 0) && (*(int *)(iVar4 + 8) == *(int *)(param_1 + 0xa8))) {
    if (fVar6 < 2.1474836e+09) {
      uVar5 = (uint)fVar6;
    }
    else {
      uVar5 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if ((0xf < uVar5) && (*(float *)(iVar4 + 0x50) != 0.0)) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined4 *)(iVar4 + 0x44) = 0xbf4ccccd;
        *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x50) = 0;
        fVar6 = *(float *)(param_1 + 0x10);
      }
      else {
        *(undefined4 *)(iVar4 + 0x44) = 0x3f4ccccd;
        *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x50) = 0;
        fVar6 = *(float *)(param_1 + 0x10);
      }
    }
  }
  if (fVar6 < 2.1474836e+09) {
    bVar2 = (int)fVar6 == 0x1e;
  }
  else {
    bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7fffffe2;
  }
  if ((bVar2) && (*(byte *)(param_1 + 0x26) < 2)) {
    iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
    local_20 = *(undefined4 *)(iVar4 + 0x30);
    local_1c = *(undefined4 *)(iVar4 + 0x34);
    local_18 = *(undefined4 *)(iVar4 + 0x38);
    *(undefined4 *)(param_1 + 0xa4) = 0;
    iVar4 = FUN_0894d068(7,&local_20,*(undefined2 *)(param_1 + 0x66));
    *(int *)(param_1 + 0xa4) = iVar4;
    fVar6 = *(float *)(param_1 + 0x10);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar4 + 8);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  if (fVar6 < 2.1474836e+09) {
    bVar2 = (int)fVar6 == 0x19;
  }
  else {
    bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7fffffe7;
  }
  if (bVar2) {
    if (*(char *)(param_1 + 0x26) == '\0') {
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
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cca28;
        iVar4 = iVar3;
      }
      *(int *)(param_1 + 0x8c) = iVar4;
      if (iVar4 == 0) {
        cVar1 = *(char *)(param_1 + 0x26);
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
      else {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x30) = *(undefined4 *)(iVar4 + 0x34);
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x34) = *(undefined4 *)(iVar4 + 0x38);
        *(undefined2 *)(*(int *)(param_1 + 0x8c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(int *)(*(int *)(param_1 + 0x8c) + 0xac) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0xa8) = *(undefined4 *)(param_1 + 8);
        cVar1 = *(char *)(param_1 + 0x26);
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 8);
      }
      *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    }
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xdb);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0880701c(param_1,6,0,0x10);
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

