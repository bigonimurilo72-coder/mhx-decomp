// FUN_089110fc @ 089110fc (size 176)

undefined4 FUN_089110fc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x30) = 0x11;
  iVar1 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x74) = param_2;
  puVar2 = (undefined4 *)(iVar1 + param_3 * 0x18);
  FUN_0898c314(*(int *)(param_1 + 0x4c) + 100,&DAT_089a8480,puVar2 + 2);
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x78) = *puVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x7c) = *puVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5f0) = param_4;
  return 0;
}

