// FUN_08955624 @ 08955624 (size 60)

void FUN_08955624(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  *(uint *)(DAT_08a31c84 + 8) =
       param_2 & 0xff | 0x80000000 | (param_4 & 0xff) << 0x10 | (param_3 & 0xff) << 8;
  return;
}

