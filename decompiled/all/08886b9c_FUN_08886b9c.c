// FUN_08886b9c @ 08886b9c (size 420)

void FUN_08886b9c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined1 auStack_40 [16];
  
  puVar3 = &DAT_089f2a00;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08804000(param_1);
    sVar4 = *(short *)(param_1 + 0x66);
    fVar9 = *(float *)(param_1 + 0x2c);
    uVar8 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    sVar4 = *(short *)(param_1 + 0x66);
    fVar9 = *(float *)(param_1 + 0x2c);
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x6b) = 0;
      uVar10 = FUN_08992534(*(undefined4 *)(param_1 + 0x44));
      uVar10 = FUN_089929a4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),DAT_089b2088,DAT_089b208c);
      uVar6 = FUN_089931c4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      *(undefined4 *)(param_1 + 0x44) = uVar6;
    }
  }
  if (sVar4 == 0x4000) {
    fVar7 = 15.0;
  }
  else {
    fVar7 = -15.0;
  }
  iVar1 = FUN_08886dd4(fVar9 + fVar7,uVar8,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  uVar2 = FUN_08818574(&DAT_089f2a00,0x80,1);
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = FUN_0880bf68(param_1,puVar3[1],auStack_40);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 2;
      }
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < uVar2);
  }
  if (*(char *)(param_1 + 799) != '\0') {
    *(char *)(*(int *)(param_1 + 0xac) + 0x70) = *(char *)(*(int *)(param_1 + 0xac) + 0x70) + '\x01'
    ;
  }
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

