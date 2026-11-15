// FUN_0885a4b0 @ 0885a4b0 (size 404)

void FUN_0885a4b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    iVar2 = *(int *)(param_1 + 0xac);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0xa8) == *(int *)(iVar2 + 8))) {
      *(undefined4 *)(iVar2 + 0xa4) = 0;
    }
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_08926514(0x3f000000,*(undefined2 *)(param_1 + 0x70),param_1 + 0x44);
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)*(ushort *)(param_1 + 0x70) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927 + 90.0
    ;
    uVar5 = FUN_08992534(-*(float *)(param_1 + 0x44));
    uVar1 = DAT_089b0aac;
    uVar4 = DAT_089b0aa8;
    uVar5 = FUN_089929a4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_089b0aa8,DAT_089b0aac);
    uVar3 = FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    *(undefined4 *)(param_1 + 0x2e0) = uVar3;
    uVar5 = FUN_08992534(-*(float *)(param_1 + 0x48));
    uVar5 = FUN_089929a4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4,uVar1);
    uVar4 = FUN_089931c4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    *(undefined4 *)(param_1 + 0x2e4) = uVar4;
    *(undefined4 *)(param_1 + 0x16c) = uVar3;
    *(undefined4 *)(param_1 + 0x170) = uVar4;
    *(undefined4 *)(param_1 + 0x324) = uVar3;
    *(undefined4 *)(param_1 + 0x328) = uVar4;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  FUN_0880e1d0(param_1);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined2 *)(param_1 + 0x72) = 1;
  }
  return;
}

