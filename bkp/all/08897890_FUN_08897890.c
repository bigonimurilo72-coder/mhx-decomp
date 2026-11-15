// FUN_08897890 @ 08897890 (size 168)

void FUN_08897890(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x5555;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    uVar3 = 0xaaab;
  }
  uVar4 = FUN_08898154(param_1);
  FUN_08926514(uVar4,uVar3,param_1 + 0x44);
  uVar2 = FUN_08922efc(&DAT_08a27878);
  if ((uVar2 & 1) == 0) {
    FUN_08804544(param_1,0x30056);
    cVar1 = *(char *)(param_1 + 0x26);
  }
  else {
    FUN_08804544(param_1,0x30055);
    cVar1 = *(char *)(param_1 + 0x26);
  }
  *(char *)(param_1 + 0x26) = cVar1 + '\x01';
  return;
}

