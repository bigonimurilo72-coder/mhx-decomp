// FUN_0895b098 @ 0895b098 (size 212)

undefined4 FUN_0895b098(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  param_1[9] = param_2[3];
  iVar2 = param_2[4];
  param_1[4] = param_2;
  param_1[0x1a] = param_3;
  param_1[6] = (float)iVar2;
  *param_1 = *param_2;
  uVar4 = 0;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (param_1[9] != 0) {
    iVar2 = 0;
    puVar3 = param_1;
    do {
      if (puVar3[10] == 0) {
        uVar1 = param_1[9];
      }
      else {
        FUN_0895c010(param_1,puVar3[10],*(undefined4 *)(param_2[5] + iVar2));
        uVar1 = param_1[9];
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 4;
      puVar3 = puVar3 + 1;
    } while (uVar4 < uVar1);
  }
  return 1;
}

