// FUN_088087ac @ 088087ac (size 152)

void FUN_088087ac(undefined4 *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  short local_10;
  short sStack_e;
  
  FUN_08807d4c(param_1[0x1f]);
  if (*(char *)(param_1[0x1f] + 9) == '\x02') {
    *(undefined1 *)((int)param_1 + 9) = 2;
    *(undefined1 *)((int)param_1 + 10) = 0;
    puVar1 = PTR_LAB_089aa40c;
    sStack_e = (short)((uint)DAT_089aa408 >> 0x10);
    if ((sStack_e == 0) &&
       (local_10 = (short)DAT_089aa408, local_10 == 0 && PTR_LAB_089aa40c == (undefined *)0x0)) {
      uVar2 = param_1[0x1f];
    }
    else {
      *param_1 = DAT_089aa408;
      param_1[1] = puVar1;
      uVar2 = param_1[0x1f];
    }
    FUN_08993ad8(uVar2,3);
    param_1[0x1f] = 0;
  }
  return;
}

