// FUN_0888754c @ 0888754c (size 536)

void FUN_0888754c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  FUN_08804060();
  uVar10 = FUN_08992534(DAT_089ef680);
  uVar10 = FUN_089929a4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),DAT_089b2110,DAT_089b2114);
  fVar6 = (float)FUN_089931c4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  if (*(char *)(param_1 + 0x6b) == '\0') {
    fVar7 = 15.0;
  }
  else {
    fVar7 = 7.0;
  }
  FUN_08926514(fVar6 + fVar7,*(undefined2 *)(param_1 + 0x66),auStack_40);
  iVar2 = FUN_0880d45c(param_1,param_1 + 0x38,auStack_40,0xfffffffa,0x20010000,auStack_34,0,0,0);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      uVar5 = 0;
      *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 0x6400;
      do {
        iVar3 = FUN_08805638(0x360);
        iVar2 = 0;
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
          uVar4 = 0;
          iVar2 = iVar3;
          do {
            *(undefined4 *)(iVar2 + 0x334) = 0;
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 4;
          } while (uVar4 < 8);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089ccbe0;
          iVar2 = iVar3;
        }
        if (iVar2 == 0) {
          sVar1 = *(short *)(param_1 + 0x66);
        }
        else {
          *(undefined1 *)(iVar2 + 0x6b) = 1;
          uVar8 = *(undefined4 *)(param_1 + 0x30);
          uVar9 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar2 + 0x30) = uVar8;
          *(undefined4 *)(iVar2 + 0x34) = uVar9;
          *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
          sVar1 = *(short *)(param_1 + 0x66);
        }
        uVar5 = uVar5 + 1;
        *(short *)(param_1 + 0x66) = sVar1 + 0xe00;
      } while (uVar5 < 5);
    }
  }
  iVar2 = FUN_088041e8(0x41f00000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

