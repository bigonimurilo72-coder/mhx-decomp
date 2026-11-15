// FUN_089812c4 @ 089812c4 (size 152)

void FUN_089812c4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 & 3;
  uVar2 = 0;
  if (uVar1 == 1) {
    uVar2 = 2;
  }
  else if (uVar1 == 0) {
    uVar2 = 1;
  }
  else if (uVar1 == 2) {
    uVar2 = 3;
  }
  if ((param_2 & 8) != 0) {
    uVar2 = uVar2 | 0x100;
  }
  uVar2 = param_2 & 0x800 | param_2 & 0x400 | param_2 & 0x200 | uVar2;
  if ((param_2 & 0x4000) != 0) {
    uVar2 = uVar2 | 4;
  }
  FUN_089a5358(param_1,uVar2,0x1a4);
  return;
}

