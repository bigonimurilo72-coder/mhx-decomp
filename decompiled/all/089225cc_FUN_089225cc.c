// FUN_089225cc @ 089225cc (size 112)

void FUN_089225cc(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar2 = &DAT_089b5bc8;
  iVar3 = param_1;
  do {
    *(undefined1 *)(iVar3 + 4) = 0;
    uVar4 = uVar4 + 1;
    *(undefined4 *)(iVar3 + 0xc) = *puVar2;
    iVar3 = iVar3 + 0x34;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 8);
  uVar1 = sceKernelCreateSema("normal_sema",0x100,0,1,0);
  *(undefined4 *)(param_1 + 0x1a4) = uVar1;
  return;
}

