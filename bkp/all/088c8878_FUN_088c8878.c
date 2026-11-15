// FUN_088c8878 @ 088c8878 (size 128)

void FUN_088c8878(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar2 = FUN_08922efc(&DAT_08a27878);
  if ((uVar2 & 1) == 0) {
    FUN_08804544(param_1,0x1001e);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    FUN_08804544(param_1,0x1001f);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  FUN_0894d068(0,param_1 + 0x2c,uVar1);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

