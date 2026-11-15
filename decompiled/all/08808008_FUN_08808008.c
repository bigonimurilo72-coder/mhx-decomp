// FUN_08808008 @ 08808008 (size 184)

void FUN_08808008(int param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 uVar1;
  
  uVar1 = DAT_08a31e14;
  if ((param_2 & 0x4000) == 0) {
    if ((param_2 & 0x2000) != 0) {
      DAT_08a31e14 = 1;
    }
  }
  else {
    DAT_08a31e14 = 2;
  }
  FUN_08807e94(param_1,param_2 & 0x1fff);
  *(undefined1 *)(param_1 + 0xf) = param_3;
  *(undefined1 *)(param_1 + 0xe) = param_3;
  *(undefined1 *)(param_1 + 0x10) = param_4;
  *(undefined1 *)(param_1 + 0x11) = param_5;
  FUN_08809660(param_1);
  FUN_0880a010(param_1);
  DAT_08a31e14 = uVar1;
  return;
}

