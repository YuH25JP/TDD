#pragma once

class Money
{
public:
  Money() {}
  Money(int a) : amount(a) {}

  virtual ~Money() = default;

  virtual bool equals(const Money &other) const
  {
    if(typeid(*this) != typeid(other)) return false;

    return true;
  }
  // bool operator==(const Money &other) const
  // {
  //   return equals(other);
  // }

protected:
  int amount;
};


class Dollar : public Money
{
public:
  Dollar() {}
  Dollar(int a) : Money(a) {}

  bool equals(const Money& other) const override {
    if(typeid(*this) != typeid(other)) return false;
    
    const Dollar& dOther = static_cast<const Dollar&>(other);
    return amount == dOther.amount;
  }
  bool operator==(const Money &other) const {
    return equals(other);
  }

  Dollar times(int multiplier)
  {
    return Dollar(amount * multiplier);
  }
};


class Franc : public Money
{
public:
  Franc() {}
  Franc(int a) : Money(a) {}

  bool equals(const Money& other) const override {
    if(typeid(*this) != typeid(other)) return false;

    const Franc& fOther = static_cast<const Franc&>(other);
    return amount == fOther.amount;
  }
  bool operator==(const Money &other) const {
    return equals(other);
  }

  Franc times(int multiplier)
  {
    return Franc(amount * multiplier);
  }
};
