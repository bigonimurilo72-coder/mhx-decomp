// FUN_08807ce8 @ 08807ce8 (size 100)

undefined4 * FUN_08807ce8(undefined4 *param_1,undefined4 param_2)

{
  undefined *puVar1;
  short local_10;
  short sStack_e;
  
  *(undefined2 *)(param_1 + 3) = 0xffff;
  param_1[0xc] = param_2;
  param_1[0x1f] = 0;
  puVar1 = PTR_FUN_089aa414;
  sStack_e = (short)((uint)DAT_089aa410 >> 0x10);
  if ((sStack_e != 0) ||
     (local_10 = (short)DAT_089aa410, local_10 != 0 || PTR_FUN_089aa414 != (undefined *)0x0)) {
    *param_1 = DAT_089aa410;
    param_1[1] = puVar1;
  }
  return param_1;
}

