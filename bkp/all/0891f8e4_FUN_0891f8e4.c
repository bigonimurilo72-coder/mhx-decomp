// FUN_0891f8e4 @ 0891f8e4 (size 84)

undefined4 FUN_0891f8e4(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_089a52f8();
  uVar1 = FUN_0891e41c(param_2,0);
  *(undefined1 *)((int)param_1 + 0x12) = uVar1;
  *param_1 = 0;
  FUN_089a5300(uVar2);
  return *param_1;
}

