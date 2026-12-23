
DNameStatusNode * __cdecl DNameStatusNode::make(DNameStatus param_1)

{
  if (param_1 < 4) {
    return (DNameStatusNode *)(&PTR_vftable_00581514 + param_1 * 3);
  }
  return (DNameStatusNode *)&PTR_vftable_00581538;
}

