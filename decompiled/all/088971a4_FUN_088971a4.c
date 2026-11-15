// FUN_088971a4 @ 088971a4 (size 380)

void FUN_088971a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined8 uVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,1,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    uVar3 = FUN_0880e274(param_1,0xc);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    FUN_08804000(param_1);
    iVar1 = FUN_088043bc(0x41100000,param_1,DAT_08a27a00);
    iVar2 = DAT_08a27a00;
    if (iVar1 == 0) {
      fVar4 = *(float *)(param_1 + 0x98);
    }
    else if ((*(ushort *)(DAT_08a27a00 + 0x14e) & 2) == 0) {
      fVar4 = *(float *)(param_1 + 0x98);
    }
    else {
      uVar5 = FUN_08992534(*(float *)(DAT_08a27a00 + 0x2c) + *(float *)(DAT_08a27a00 + 0x38));
      uVar5 = FUN_089929a4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_089b25e0,DAT_089b25e4);
      uVar3 = FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      *(undefined4 *)(iVar2 + 0x2c) = uVar3;
      fVar4 = *(float *)(param_1 + 0x98);
    }
    if ((*(float *)(param_1 + 0x2c) < fVar4 - 10.0) ||
       (*(float *)(param_1 + 0x9c) + 10.0 < *(float *)(param_1 + 0x2c))) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
    iVar2 = FUN_088041e8(0x41200000,param_1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

