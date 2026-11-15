// FUN_089254fc @ 089254fc (size 260)

undefined4 * FUN_089254fc(int *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_089249c8(param_4);
  puVar2 = (undefined4 *)FUN_08922a44(iVar1 * 0x1cc + 0x8a30774,0x1c,0x10);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0898c634(puVar2,0,0x1c);
    if (*param_1 == 0) {
      *param_1 = (int)puVar2;
      param_1[1] = (int)puVar2;
    }
    else {
      *(undefined4 **)param_1[1] = puVar2;
      param_1[1] = (int)puVar2;
    }
    *puVar2 = 0;
    FUN_0898c5f4(puVar2 + 3,param_2,0x10);
    *(undefined1 *)((int)puVar2 + 9) = param_4;
    *(undefined1 *)(puVar2 + 2) = param_3;
    return puVar2;
  }
  return (undefined4 *)0x0;
}

