// FUN_088eaa60 @ 088eaa60 (size 164)

undefined4 FUN_088eaa60(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  
  if (param_2 == 0) {
    uVar3 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar3;
    sVar1 = *(short *)(param_1 + 0x66);
    sVar2 = *(short *)(param_1 + 0x62);
  }
  else {
    *(short *)(param_1 + 0x66) = param_2;
    sVar1 = *(short *)(param_1 + 0x66);
    sVar2 = *(short *)(param_1 + 0x62);
  }
  if (sVar2 != sVar1) {
    *(undefined1 *)(param_1 + 0xe4) = 0x1e;
    FUN_0880701c(param_1,0x1b,0,0x10);
    FUN_08804544(param_1,0x300f5);
    *(undefined4 *)(param_1 + 0x18) = 0x41900000;
    return 1;
  }
  return 0;
}

