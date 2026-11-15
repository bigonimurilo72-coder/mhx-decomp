// FUN_08924f18 @ 08924f18 (size 292)

undefined4 * FUN_08924f18(int *param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_089249c8(param_4);
  puVar2 = (undefined4 *)FUN_08922a44(iVar1 * 0x1cc + 0x8a30774,0x10,0x10);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0898c634(puVar2,0,0x10);
    if (*param_1 == 0) {
      *param_1 = (int)puVar2;
      param_1[1] = (int)puVar2;
    }
    else {
      *(undefined4 **)param_1[1] = puVar2;
      param_1[1] = (int)puVar2;
    }
    *puVar2 = 0;
    *(char *)(puVar2 + 2) = (char)param_3;
    *(char *)((int)puVar2 + 9) = (char)((uint)param_3 >> 8);
    *(char *)((int)puVar2 + 10) = (char)((uint)param_3 >> 0x10);
    *(undefined1 *)(puVar2 + 3) = param_4;
    *(undefined1 *)((int)puVar2 + 0xb) = param_2;
    *(undefined1 *)((int)puVar2 + 0xd) = 0xff;
    *(undefined1 *)((int)puVar2 + 0xe) = 0xff;
    *(undefined1 *)((int)puVar2 + 0xf) = 0xff;
    return puVar2;
  }
  return (undefined4 *)0x0;
}

