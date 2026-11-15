// FUN_088085c4 @ 088085c4 (size 140)

void FUN_088085c4(undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  short local_10;
  short sStack_e;
  
  iVar2 = FUN_08808c00();
  if (iVar2 != 0) {
    param_1[10] = param_1[0xc];
    *(undefined2 *)(param_1 + 0xb) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)((int)param_1 + 0xf);
    FUN_0880a350(param_1);
    puVar1 = PTR_FUN_089aa41c;
    sStack_e = (short)((uint)DAT_089aa418 >> 0x10);
    if ((sStack_e != 0) ||
       (local_10 = (short)DAT_089aa418, local_10 != 0 || PTR_FUN_089aa41c != (undefined *)0x0)) {
      *param_1 = DAT_089aa418;
      param_1[1] = puVar1;
    }
  }
  return;
}

