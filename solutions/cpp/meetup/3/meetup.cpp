#include "meetup.h"

#include "boost/date_time/gregorian/gregorian.hpp"

namespace bg = boost::gregorian;
//using weekdays = boost::date_time::weekdays;


namespace meetup {
    
constexpr unsigned thirteen = 13;

scheduler::scheduler(const bg::greg_month month, const bg::greg_year year) :  _month(month), _year(year) {}

bg::date scheduler::teenth(bg::greg_weekday weekday) const {
    return next_weekday(bg::date(_year, _month, thirteen), weekday);
}

bg::date scheduler::monteenth() const{
    return teenth(bg::Monday);
}
    
bg::date scheduler::tuesteenth() const{
    return teenth(bg::Tuesday);
}
bg::date scheduler::wednesteenth() const {
    return teenth(bg::Wednesday);
}
bg::date scheduler::thursteenth() const {
 return teenth(bg::Thursday);
}
bg::date scheduler::friteenth() const {
     return teenth(bg::Friday);
}
bg::date scheduler::saturteenth() const {
     return teenth(bg::Saturday);
}
bg::date scheduler::sunteenth() const {
     return teenth(bg::Sunday);
}

bg::date scheduler::nth(bg::nth_day_of_the_week_in_month::week_num occurence, bg::greg_weekday weekday) const{
    bg::nth_day_of_the_week_in_month  nmd(occurence, weekday, _month);
    return nmd.get_date(_year);
}

bg::date scheduler::first_monday() const {
    return nth(bg::nth_day_of_the_week_in_month::first, bg::Monday);
}
bg::date scheduler::second_monday() const {
    return nth(bg::nth_day_of_the_week_in_month::second, bg::Monday);
}
bg::date scheduler::third_monday() const {
   return nth(bg::nth_day_of_the_week_in_month::third, bg::Monday);
}
bg::date scheduler::fourth_monday() const {
   return nth(bg::nth_day_of_the_week_in_month::fourth, bg::Monday);
}
bg::date scheduler::last_monday() const {
    bg::last_day_of_the_week_in_month nmd(bg::Monday, _month);
    return nmd.get_date(_year);
}
    
bg::date scheduler::first_tuesday() const {
    return nth(bg::nth_day_of_the_week_in_month::first, bg::Tuesday);
}
bg::date scheduler::second_tuesday() const {
   return nth(bg::nth_day_of_the_week_in_month::second, bg::Tuesday);
}
bg::date scheduler::third_tuesday() const{
    return nth(bg::nth_day_of_the_week_in_month::third, bg::Tuesday);
}
bg::date scheduler::fourth_tuesday() const{
   return nth(bg::nth_day_of_the_week_in_month::fourth, bg::Tuesday);
}
bg::date scheduler::last_tuesday() const{
    bg::last_day_of_the_week_in_month nmd(bg::Tuesday, _month);
    return nmd.get_date(_year);
}

bg::date scheduler::first_wednesday() const{
   return nth(bg::nth_day_of_the_week_in_month::first, bg::Wednesday);
}
bg::date scheduler::second_wednesday() const{
     return nth(bg::nth_day_of_the_week_in_month::second, bg::Wednesday);
}
bg::date scheduler::third_wednesday() const{
    return nth(bg::nth_day_of_the_week_in_month::third, bg::Wednesday);
}
bg::date scheduler::fourth_wednesday() const{
     return nth(bg::nth_day_of_the_week_in_month::fourth, bg::Wednesday);
}
bg::date scheduler::last_wednesday() const{
    bg::last_day_of_the_week_in_month nmd( bg::Wednesday, _month);
    return nmd.get_date(_year);
}

bg::date scheduler::first_thursday() const{
    return nth(bg::nth_day_of_the_week_in_month::first, bg::Thursday);
}
bg::date scheduler::second_thursday() const{
    return nth(bg::nth_day_of_the_week_in_month::second, bg::Thursday);
}
bg::date scheduler::third_thursday() const{
    return nth(bg::nth_day_of_the_week_in_month::third, bg::Thursday);
}
bg::date scheduler::fourth_thursday() const{
   return nth(bg::nth_day_of_the_week_in_month::fourth, bg::Thursday);
}
bg::date scheduler::last_thursday() const{
    bg::last_day_of_the_week_in_month nmd(bg::Thursday, _month);
    return nmd.get_date(_year);
}

bg::date scheduler::first_friday() const{
   return nth(bg::nth_day_of_the_week_in_month::first, bg::Friday);
}
bg::date scheduler::second_friday() const{
   return nth(bg::nth_day_of_the_week_in_month::second, bg::Friday);
}
bg::date scheduler::third_friday() const{
   return nth(bg::nth_day_of_the_week_in_month::third, bg::Friday);
}
bg::date scheduler::fourth_friday() const{
    return nth(bg::nth_day_of_the_week_in_month::fourth, bg::Friday);
}
bg::date scheduler::last_friday() const{
    bg::last_day_of_the_week_in_month nmd(bg::Friday, _month);
    return nmd.get_date(_year);
}

bg::date scheduler::first_saturday() const{
  return nth(bg::nth_day_of_the_week_in_month::first, bg::Saturday);
}
bg::date scheduler::second_saturday() const{
   return nth(bg::nth_day_of_the_week_in_month::second, bg::Saturday);
}
bg::date scheduler::third_saturday() const{
    return nth(bg::nth_day_of_the_week_in_month::third, bg::Saturday);
}
bg::date scheduler::fourth_saturday() const{
    return nth(bg::nth_day_of_the_week_in_month::fourth, bg::Saturday);
}
bg::date scheduler::last_saturday() const{
    bg::last_day_of_the_week_in_month nmd(bg::Saturday, _month);
    return nmd.get_date(_year);
}

bg::date scheduler::first_sunday() const{
   return nth(bg::nth_day_of_the_week_in_month::first, bg::Sunday);
}
bg::date scheduler::second_sunday() const{
     return nth(bg::nth_day_of_the_week_in_month::second, bg::Sunday);
}
bg::date scheduler::third_sunday() const{
    return nth(bg::nth_day_of_the_week_in_month::third, bg::Sunday);
}
bg::date scheduler::fourth_sunday() const{
    return nth(bg::nth_day_of_the_week_in_month::fourth, bg::Sunday);
}
bg::date scheduler::last_sunday() const{
    bg::last_day_of_the_week_in_month nmd(bg::Sunday, _month);
    return nmd.get_date(_year);
}



 
//scheduler::DAYteenth 
// DAY mon,tues,wednes,thurs,fri,satur,sun
//scheduler::first_DAYday
// second, third, fourth, last

}  // namespace meetup
