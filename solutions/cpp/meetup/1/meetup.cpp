#include "meetup.h"

#include "boost/date_time/gregorian/gregorian.hpp"

using namespace boost::gregorian;
//using weekdays = boost::date_time::weekdays;


namespace meetup {
    
constexpr unsigned thirteen = 13;

scheduler::scheduler(const greg_month month, const greg_year year) :  _month(month), _year(year) {}

boost::gregorian::date scheduler::monteenth() const{
    return next_weekday(date(_year, _month, thirteen), greg_weekday(Monday));
}
    
boost::gregorian::date scheduler::tuesteenth() const{
    return next_weekday(date(_year, _month, thirteen), greg_weekday(Tuesday));
}
boost::gregorian::date scheduler::wednesteenth() const {
    return next_weekday(date(_year, _month, thirteen), greg_weekday(Wednesday));
}
boost::gregorian::date scheduler::thursteenth() const {
 return next_weekday(date(_year, _month, thirteen), greg_weekday(Thursday));
}
boost::gregorian::date scheduler::friteenth() const {
     return next_weekday(date(_year, _month, thirteen), greg_weekday(Friday));
}
boost::gregorian::date scheduler::saturteenth() const {
     return next_weekday(date(_year, _month, thirteen), greg_weekday(Saturday));
}
boost::gregorian::date scheduler::sunteenth() const {
     return next_weekday(date(_year, _month, thirteen), greg_weekday(Sunday));
}

boost::gregorian::date scheduler::first_monday() const {
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::first, Monday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::second_monday() const {
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::second, Monday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::third_monday() const {
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::third, Monday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::fourth_monday() const {
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::fourth, Monday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::last_monday() const {
    last_day_of_the_week_in_month nmd(Monday, _month);
    return nmd.get_date(_year);
}
    
boost::gregorian::date scheduler::first_tuesday() const {
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::first,  Tuesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::second_tuesday() const {
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::second, Tuesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::third_tuesday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::third, Tuesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::fourth_tuesday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::fourth, Tuesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::last_tuesday() const{
    last_day_of_the_week_in_month nmd(Tuesday, _month);
    return nmd.get_date(_year);
}

boost::gregorian::date scheduler::first_wednesday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::first, Wednesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::second_wednesday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::second,  Wednesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::third_wednesday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::third,  Wednesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::fourth_wednesday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::fourth,  Wednesday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::last_wednesday() const{
    last_day_of_the_week_in_month nmd( Wednesday, _month);
    return nmd.get_date(_year);
}

boost::gregorian::date scheduler::first_thursday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::first, Thursday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::second_thursday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::second, Thursday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::third_thursday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::third, Thursday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::fourth_thursday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::fourth, Thursday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::last_thursday() const{
    last_day_of_the_week_in_month nmd(Thursday, _month);
    return nmd.get_date(_year);
}

boost::gregorian::date scheduler::first_friday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::first, Friday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::second_friday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::second, Friday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::third_friday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::third, Friday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::fourth_friday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::fourth, Friday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::last_friday() const{
    last_day_of_the_week_in_month nmd(Friday, _month);
    return nmd.get_date(_year);
}

boost::gregorian::date scheduler::first_saturday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::first, Saturday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::second_saturday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::second, Saturday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::third_saturday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::third, Saturday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::fourth_saturday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::fourth, Saturday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::last_saturday() const{
    last_day_of_the_week_in_month nmd(Saturday, _month);
    return nmd.get_date(_year);
}

boost::gregorian::date scheduler::first_sunday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::first, Sunday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::second_sunday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::second, Sunday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::third_sunday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::third, Sunday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::fourth_sunday() const{
    nth_day_of_the_week_in_month nmd(nth_day_of_the_week_in_month::fourth, Sunday, _month);
    return nmd.get_date(_year);
}
boost::gregorian::date scheduler::last_sunday() const{
    last_day_of_the_week_in_month nmd(Sunday, _month);
    return nmd.get_date(_year);
}



 
//scheduler::DAYteenth 
// DAY mon,tues,wednes,thurs,fri,satur,sun
//scheduler::first_DAYday
// second, third, fourth, last

}  // namespace meetup
