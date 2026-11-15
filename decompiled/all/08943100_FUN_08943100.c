// FUN_08943100 @ 08943100 (size 156)

void FUN_08943100(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_08992534(*(undefined4 *)(param_1 + 0x44));
  uVar3 = FUN_089929a4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),DAT_089bbbe8,DAT_089bbbec);
  uVar2 = FUN_089931c4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  FUN_08804094(param_1);
  *(undefined4 *)(param_1 + 0x50) = 0;
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x10086);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x7f) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
  }
  return;
}

