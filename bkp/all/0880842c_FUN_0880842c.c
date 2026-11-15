// FUN_0880842c @ 0880842c (size 236)

void FUN_0880842c(undefined4 *param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  short local_10;
  short sStack_e;
  
  *(undefined1 *)((int)param_1 + 9) = 0;
  if (*(short *)(param_1 + 3) == -1) {
    param_1[10] = param_1[0xc];
  }
  else {
    uVar3 = FUN_08807ed4(param_1,*(short *)(param_1 + 3));
    param_1[0xc] = uVar3;
    param_1[10] = uVar3;
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined2 *)(param_1 + 7) = 0x10;
  *(undefined2 *)((int)param_1 + 0x1e) = 0x10;
  *(undefined1 *)((int)param_1 + 10) = 4;
  FUN_08808da0(param_1,0x80);
  FUN_0880a350(param_1);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 4) = 0xff;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  uVar2 = FUN_08808d50(param_1);
  *(undefined1 *)((int)param_1 + 0x12) = uVar2;
  param_1[9] = 0;
  puVar1 = PTR_FUN_089aa41c;
  sStack_e = (short)((uint)DAT_089aa418 >> 0x10);
  if ((sStack_e != 0) ||
     (local_10 = (short)DAT_089aa418, local_10 != 0 || PTR_FUN_089aa41c != (undefined *)0x0)) {
    *param_1 = DAT_089aa418;
    param_1[1] = puVar1;
  }
  return;
}

