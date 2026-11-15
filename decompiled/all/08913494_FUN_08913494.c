// FUN_08913494 @ 08913494 (size 140)

void FUN_08913494(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_089139a8();
  if (iVar1 == 1) {
    FUN_08913520(param_1,*(undefined4 *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x18) * 4));
    *(int *)(param_2 + 0x18) = (*(int *)(param_2 + 0x18) + 1) % *(int *)(param_2 + 0x20);
    sceDisplayWaitVblankStart();
  }
  else {
    *(int *)(param_2 + 0x18) = (*(int *)(param_2 + 0x18) + 1) % *(int *)(param_2 + 0x20);
  }
  return;
}

