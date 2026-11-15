// FUN_08808518 @ 08808518 (size 100)

void FUN_08808518(undefined4 *param_1)

{
  undefined *puVar1;
  short local_10;
  short sStack_e;
  
  *(char *)((int)param_1 + 0x13) = *(char *)((int)param_1 + 0x13) + -1;
  puVar1 = PTR_FUN_089aa41c;
  if (*(char *)((int)param_1 + 0x13) == '\0') {
    sStack_e = (short)((uint)DAT_089aa418 >> 0x10);
    if ((sStack_e != 0) ||
       (local_10 = (short)DAT_089aa418, local_10 != 0 || PTR_FUN_089aa41c != (undefined *)0x0)) {
      *param_1 = DAT_089aa418;
      param_1[1] = puVar1;
    }
  }
  return;
}

