// FUN_08808650 @ 08808650 (size 112)

void FUN_08808650(undefined4 *param_1)

{
  undefined *puVar1;
  short local_10;
  short sStack_e;
  
  *(char *)((int)param_1 + 0x13) = *(char *)((int)param_1 + 0x13) + -1;
  if (*(char *)((int)param_1 + 0x13) == '\0') {
    *(undefined1 *)((int)param_1 + 9) = 2;
    *(undefined1 *)((int)param_1 + 10) = 0;
    puVar1 = PTR_LAB_089aa40c;
    sStack_e = (short)((uint)DAT_089aa408 >> 0x10);
    if ((sStack_e != 0) ||
       (local_10 = (short)DAT_089aa408, local_10 != 0 || PTR_LAB_089aa40c != (undefined *)0x0)) {
      *param_1 = DAT_089aa408;
      param_1[1] = puVar1;
    }
  }
  return;
}

